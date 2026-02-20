# 📚 ICAT-2025 — Student Productivity Suite

A feature-rich **Windows desktop application** built with **C++ Builder (RAD Studio)** using the **VCL framework**. Designed as an all-in-one academic companion, it combines study tools, AI-powered chat, focus & health tracking, mini-games, fitness exercises, and career preparation into a single cohesive application.

---

## ✨ Features at a Glance

| Category | Features |
|---|---|
| **📖 Study Tools** | Reminder, To-Do List, Budget Tracker, Alarm Clock |
| **🤖 AI Chat** | Gemini AI conversational assistant & Ollama (LLaMA 3.1) integration |
| **🎮 Study Break Games** | Memory Match, Maze Runner, Rock-Paper-Scissors, Tic-Tac-Toe, Click Speed |
| **🏋️ Fitness Tracker** | Push-Ups, High Stepping, Plank, Squats, Chin-Ups — each with countdown timers |
| **❤️ Health Monitor** | Water intake, Blood pressure, Sugar level, Daily steps tracker |
| **📝 Academic Tools** | Study Session Scheduler, Notes Manager (with PDF viewer), C++ Quiz |
| **📄 Career Tools** | CV / Resume Builder with TXT export |

---

## 🏗️ Architecture Overview

The application is a **multi-form VCL application** composed of **22 forms** (Unit1 through Unit28), with `Form1` as the entry point. Navigation is image-button based — users click styled `TImage` components to transition between forms.

### Navigation Map

```
Form1 (Splash Screen)
  └── Form2 (Main Menu)
        ├── Form3 (Study Tools Hub)
        │     ├── Form4  — Reminder (Date/Time picker + timer notification)
        │     ├── Form5  — To-Do List (Add / Delete items)
        │     ├── Form14 — Budget Tracker (Income / Expense / Save / Load)
        │     └── Form19 — Alarm Clock (Day selection, custom ringtone, snooze)
        │
        ├── Form6 (Gemini AI Chat)
        │     └── Sends prompts to Google Gemini 1.5 Flash API via HTTPS
        │
        ├── [Image4] → Launches Ollama LLaMA 3.1 in PowerShell
        │
        ├── Form7 (Focus & Health Hub)
        │     ├── Form8 (Study Break Games Hub)
        │     │     ├── Form9  — Memory Card Match (4×4 grid)
        │     │     ├── Form11 — Rock-Paper-Scissors (ASCII art)
        │     │     ├── Form12 — Tic-Tac-Toe (2-player, win/draw detection)
        │     │     └── Form13 — Click Speed Game (score tracking)
        │     │
        │     ├── Form15 (Health Monitor)
        │     │     └── Water, Blood Pressure, Sugar Level, Steps analysis
        │     │
        │     └── Form22 (Fitness Tracker Hub)
        │           ├── Form23 — Push-Ups     (info + countdown timer)
        │           ├── Form24 — High Stepping (info + countdown timer)
        │           ├── Form25 — Plank         (info + countdown timer)
        │           ├── Form26 — Squats        (info + countdown timer)
        │           └── Form27 — Chin-Ups      (info + countdown timer)
        │
        ├── Form16 (Settings Hub)
        │     ├── Form17 — Study Session Scheduler (add/delete/save/load sessions with alarms)
        │     └── Form18 — Notes Manager (subjects, notes, PDF viewer, save/load data)
        │
        └── Form20 (About Hub)
              ├── Form21 — C++ Interview Quiz (19 randomized questions, keyword-based scoring)
              └── Form28 — CV Builder (personal info, education, skills, export to TXT)
```

---

## 🛠️ Tech Stack

| Component | Technology |
|---|---|
| **Language** | C++ (C++17) |
| **Framework** | VCL (Visual Component Library) |
| **IDE** | RAD Studio / C++ Builder |
| **Target Platform** | Windows 64-bit |
| **AI Integration** | Google Gemini 1.5 Flash API (HTTPS + SSL), Ollama LLaMA 3.1 (local) |
| **Networking** | Indy HTTP Client (`TIdHTTP`) with OpenSSL |
| **Data Persistence** | File-based I/O (`TStringList`, `std::fstream`) |
| **Audio** | `TMediaPlayer` + Windows `PlaySound` API |

---

## 📂 Project Structure

```
ICAT-2025/
├── Project1.cpp           # Application entry point (WinMain)
├── Project1.cbproj        # C++ Builder project file
│
├── Unit1.cpp / .h / .dfm  # Splash Screen
├── Unit2.cpp / .h / .dfm  # Main Menu
├── Unit3.cpp / .h / .dfm  # Study Tools Hub
├── Unit4.cpp / .h / .dfm  # Reminder
├── Unit5.cpp / .h / .dfm  # To-Do List
├── Unit6.cpp / .h / .dfm  # Gemini AI Chat
├── Unit7.cpp / .h / .dfm  # Focus & Health Hub
├── Unit8.cpp / .h / .dfm  # Study Break Games Hub
├── Unit9.cpp / .h / .dfm  # Memory Card Match Game
├── Unit10.cpp / .h / .dfm # Maze Runner Game
├── Unit11.cpp / .h / .dfm # Rock-Paper-Scissors
├── Unit12.cpp / .h / .dfm # Tic-Tac-Toe
├── Unit13.cpp / .h / .dfm # Click Speed Game
├── Unit14.cpp / .h / .dfm # Budget Tracker
├── Unit15.cpp / .h / .dfm # Health Monitor
├── Unit16.cpp / .h / .dfm # Settings Hub
├── Unit17.cpp / .h / .dfm # Study Session Scheduler
├── Unit18.cpp / .h / .dfm # Notes Manager
├── Unit19.cpp / .h / .dfm # Alarm Clock
├── Unit20.cpp / .h / .dfm # About Hub
├── Unit21.cpp / .h / .dfm # C++ Interview Quiz
├── Unit22.cpp / .h / .dfm # Fitness Tracker Hub
├── Unit23.cpp / .h / .dfm # Push-Ups Exercise
├── Unit24.cpp / .h / .dfm # High Stepping Exercise
├── Unit25.cpp / .h / .dfm # Plank Exercise
├── Unit26.cpp / .h / .dfm # Squats Exercise
├── Unit27.cpp / .h / .dfm # Chin-Ups Exercise
├── Unit28.cpp / .h / .dfm # CV Builder
│
├── Win64x/                # Build output (Win64 binaries)
├── __history/             # RAD Studio file history
└── __recovery/            # RAD Studio recovery files
```

Each unit follows the VCL pattern:
- **`.h`** — Form class declaration with published components and event handlers
- **`.cpp`** — Event handler implementations and business logic
- **`.dfm`** — Visual form layout (designer-managed, includes embedded images)

---

## 🔑 Key Module Details

### 🤖 Gemini AI Chat (`Unit6`)
- Connects to the **Google Gemini 1.5 Flash** API using `TIdHTTP` with TLS 1.2
- Sends user messages as JSON payloads and displays AI responses in a `TMemo`
- Separate button launches **Ollama LLaMA 3.1** locally via PowerShell for offline AI

### ⏰ Alarm Clock (`Unit19`)
- Supports **recurring alarms** by day of the week (Mon–Sun checkboxes)
- Custom ringtone selection (`.wav` files) via `TMediaPlayer`
- **Snooze** functionality with configurable duration
- Falls back to the Windows system sound if no ringtone is selected

### 💰 Budget Tracker (`Unit14`)
- Tracks income and expenses with running balance calculation
- Validates inputs (positive amounts, expense ≤ balance)
- **Save/Load** financial data to/from text files using `TSaveDialog`/`TOpenDialog`

### 📝 Notes Manager (`Unit18`)
- Dual-list management for **subjects** and **notes**
- Built-in **PDF viewer** using `TWebBrowser` component
- Save/Load data with prefixed format (`Subject:` / `Note:`)

### 🎓 C++ Interview Quiz (`Unit21`)
- 19 C++ knowledge questions with **keyword-based answer evaluation**
- Randomly selects 5 questions per session using `std::shuffle`
- Case-insensitive matching with cumulative point scoring

### 🏋️ Fitness Tracker (`Unit22–27`)
- 5 exercise modules: Push-Ups, High Stepping, Plank, Squats, Chin-Ups
- Each provides exercise **health benefits** and a **countdown timer**
- Hub form (`Unit22`) consolidates all exercises with dropdown-based timer selection

### 🏥 Health Monitor (`Unit15`)
- Tracks: **water intake** (goal: 2.7L), **blood pressure** (80–120), **sugar level** (70–100), **daily steps** (goal: 10,000)
- Provides personalized health recommendations based on user inputs

### 📄 CV Builder (`Unit28`)
- Input fields for name, email, phone, degree, education, work experience, and projects
- Skill checkboxes for RAD Studio, Flutter, and Adobe
- **Preview** and **export** CV to `.txt` file

---

## 🚀 Getting Started

### Prerequisites

- **RAD Studio** / **C++ Builder** (Embarcadero) — with VCL and Indy components
- **Windows 10/11** (64-bit)
- **OpenSSL DLLs** (`libeay32.dll`, `ssleay32.dll`) — required for Gemini AI Chat
- *(Optional)* **Ollama** — for local LLaMA 3.1 AI integration

### Build & Run

1. **Clone the repository**
   ```bash
   git clone https://github.com/KiritoTempest175/ICAT-2025.git
   ```

2. **Open the project** in RAD Studio / C++ Builder
   ```
   File → Open → Project1.cbproj
   ```

3. **Set the target platform** to `Windows 64-bit`

4. **Build the project**
   ```
   Project → Build All (Shift+F9)
   ```

5. **Run the application**
   ```
   Run → Run (F9)
   ```

### AI Setup (Optional)

- **Gemini API**: The API key is embedded in `Unit6.cpp`. Replace it with your own key from [Google AI Studio](https://aistudio.google.com/).
- **Ollama**: Install [Ollama](https://ollama.com/) and pull the LLaMA 3.1 model:
  ```bash
  ollama pull llama3.1
  ```

---

## 📊 Form Summary Table

| Unit | Form | Purpose |
|------|------|---------|
| 1 | Splash Screen | App entry with logo |
| 2 | Main Menu | Central navigation hub |
| 3 | Study Tools Hub | Access to Reminder, To-Do, Budget, Alarm |
| 4 | Reminder | Set date/time reminders with notifications |
| 5 | To-Do List | Add & delete task items |
| 6 | Gemini AI Chat | Chat with Google Gemini 1.5 Flash |
| 7 | Focus & Health Hub | Navigate to Games, Health, Fitness |
| 8 | Games Hub | Choose a study break game |
| 9 | Memory Match | 4×4 card matching game |
| 10 | Maze Runner | Randomly generated maze navigation |
| 11 | Rock-Paper-Scissors | Classic RPS with ASCII art |
| 12 | Tic-Tac-Toe | Two-player X/O game |
| 13 | Click Speed | Click the button for points |
| 14 | Budget Tracker | Income/expense tracking with save/load |
| 15 | Health Monitor | Tracks water, BP, sugar, steps |
| 16 | Settings Hub | Study sessions & notes access |
| 17 | Study Scheduler | Schedule subjects with date/time alarms |
| 18 | Notes Manager | Organize subjects, notes + PDF viewer |
| 19 | Alarm Clock | Multi-day alarm with ringtone & snooze |
| 20 | About Hub | C++ Quiz & CV Builder access |
| 21 | C++ Quiz | Randomized keyword-scored interview quiz |
| 22 | Fitness Hub | Select exercise with countdown timer |
| 23 | Push-Ups | Exercise info + timer |
| 24 | High Stepping | Exercise info + timer |
| 25 | Plank | Exercise info + timer |
| 26 | Squats | Exercise info + timer |
| 27 | Chin-Ups | Exercise info + timer |
| 28 | CV Builder | Build & export resume to TXT |

---

## 🤝 Contributing

1. Fork the repository
2. Create a feature branch (`git checkout -b feature/your-feature`)
3. Commit your changes (`git commit -m 'Add your feature'`)
4. Push to the branch (`git push origin feature/your-feature`)
5. Open a Pull Request

---

## 📜 License

This project is developed for the **ICAT-2025** course. Please refer to your institution's guidelines for usage and distribution.

---

> **Built with ❤️ using C++ Builder & VCL**
