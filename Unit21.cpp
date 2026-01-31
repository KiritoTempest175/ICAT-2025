//---------------------------------------------------------------------------

#include <vcl.h>
#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <random>
#include <System.hpp>

#pragma hdrstop

#include "Unit21.h"
#include "Unit20.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm21 *Form21;

struct Question {
    std::string text;
    std::vector<std::string> keywords;
    int points;
};

std::string UnicodeToStdString(const UnicodeString& ustr) {
    std::string str;
    str.resize(ustr.Length());
	std::wcstombs(str.data(), ustr.c_str(), ustr.Length() + 1);
	return str;
}

bool checkAnswer(const std::string& userAnswer, const std::vector<std::string>& keywords) {
    std::string lowerUserAnswer = userAnswer;
    std::transform(lowerUserAnswer.begin(), lowerUserAnswer.end(), lowerUserAnswer.begin(), ::tolower);

    for (const std::string& keyword : keywords) {
        std::string lowerKeyword = keyword;
        std::transform(lowerKeyword.begin(), lowerKeyword.end(), lowerKeyword.begin(), ::tolower);
        if (lowerUserAnswer.find(lowerKeyword) != std::string::npos) {
            return true;
        }
    }
    return false;
}

int askQuestion(TForm21 *Form21, const Question& question) {
    Form21->Memo1->Lines->Add(question.text.c_str());
    Form21->Edit1->Clear();
    Form21->Edit1->SetFocus();
    Form21->enterKeyPressed = false;

	while (!Form21->enterKeyPressed) {
        Application->ProcessMessages();
        Sleep(10);
    }

	UnicodeString unicodeAnswer = Form21->Edit1->Text;
	std::string userAnswer = UnicodeToStdString(unicodeAnswer);


    if (checkAnswer(userAnswer, question.keywords)) {
        Form21->Memo1->Lines->Add("Correct!");
        return question.points;
    } else {
        Form21->Memo1->Lines->Add("Incorrect.");
        return 0;
    }
}

std::vector<int> getRandomQuestionIndices(int numQuestions, int numToAsk) {
    std::vector<int> indices(numQuestions);
    for (int i = 0; i < numQuestions; ++i)
        indices[i] = i;

    std::random_device rd;
    std::mt19937 g(rd());
    std::shuffle(indices.begin(), indices.end(), g);

    std::vector<int> selectedIndices;
    for (int i = 0; i < numToAsk; ++i)
        selectedIndices.push_back(indices[i]);

    return selectedIndices;
}

//---------------------------------------------------------------------------
__fastcall TForm21::TForm21(TComponent* Owner)
    : TForm(Owner)
{
	enterKeyPressed = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm21::Button1Click(TObject *Sender)
{
    Form20->Show();
    this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm21::Button2Click(TObject *Sender) {
    std::vector<Question> questions = {
        {"What is C++?", {"programming language", "object oriented", "general purpose"}, 5},
        {"What is a pointer?", {"memory address", "variable", "reference"}, 3},
		{"What is polymorphism?", {"multiple forms", "functions", "objects"}, 4},
        {"What is inheritance?", {"reuse code", "base class", "derived class"}, 4},
        {"What is an exception?", {"runtime error", "handle error", "try catch"}, 3},
        {"What is STL?", {"standard template library", "containers", "algorithms"}, 5},
        {"What is a constructor?", {"initialize object", "member variables", "special function"}, 3},
        {"What is a destructor?", {"destroy object", "release memory", "special function"}, 3},
        {"What is encapsulation?", {"data hiding", "member functions", "access modifiers"}, 4},
        {"What is abstraction?", {"hide complexity", "show interface", "abstract class"}, 4},
        {"What is a virtual function?", {"polymorphism", "runtime", "override"}, 3},
        {"What is a friend function?", {"access private members", "outside class", "special function"}, 2},
        {"What is operator overloading?", {"redefine operator", "existing operator", "user defined"}, 3},
        {"What is a template?", {"generic programming", "type parameter", "code reuse"}, 4},
        {"What is a namespace?", {"prevent name collisions", "group entities", "scope"}, 2},
        {"What is RAII?", {"resource acquisition is initialization", "manage resources", "smart pointers"}, 3},
        {"What is a lambda expression?", {"anonymous function", "inline function", "shorter code"}, 3},
        {"What is move semantics?", {"transfer ownership", "avoid copying", "rvalue reference"}, 4},
        {"What are smart pointers?", {"manage memory", "automatic deletion", "prevent memory leaks"}, 5}

    };

    int totalPoints = 0;

    totalPoints += askQuestion(Form21, {"Welcome to the interview!", {}, 0});
    totalPoints += askQuestion(Form21, {"Please tell me your name.", {"name"}, 0});
    totalPoints += askQuestion(Form21, {"What is your experience with C++?", {"c++", "experience"}, 0});

    std::vector<int> randomQuestionIndices = getRandomQuestionIndices(questions.size(), 5);
    for (int index : randomQuestionIndices) {
        totalPoints += askQuestion(Form21, questions[index]);
    }

    Form21->Memo1->Lines->Add(std::string("Total Points: " + std::to_string(totalPoints)).c_str());
}
//---------------------------------------------------------------------------
void __fastcall TForm21::Edit1KeyPress(TObject *Sender, System::WideChar &Key)
{
    if (Key == vkReturn) {
		Key = 0;
		enterKeyPressed = true;
    }
}
//---------------------------------------------------------------------------
