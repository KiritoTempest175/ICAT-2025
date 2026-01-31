object Form10: TForm10
  Left = 0
  Top = 0
  Caption = 'UniBot'
  ClientHeight = 720
  ClientWidth = 1280
  Color = clWhite
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  ShowInTaskBar = True
  OnPaint = FormPaint
  TextHeight = 15
  object backbutton: TButton
    Left = 32
    Top = 32
    Width = 81
    Height = 33
    Cursor = crHandPoint
    Caption = 'BACK'
    TabOrder = 0
    OnClick = backbuttonClick
  end
  object StaticText1: TStaticText
    Left = 96
    Top = 107
    Width = 305
    Height = 87
    Caption = 'Maze'
    Color = clBlack
    Font.Charset = ANSI_CHARSET
    Font.Color = clBlack
    Font.Height = -67
    Font.Name = 'Wide Latin'
    Font.Style = [fsItalic]
    ParentColor = False
    ParentFont = False
    TabOrder = 1
  end
  object down: TButton
    Left = 600
    Top = 630
    Width = 75
    Height = 25
    Caption = 'DOWN'
    TabOrder = 2
  end
  object right: TButton
    Left = 664
    Top = 599
    Width = 75
    Height = 25
    Caption = 'RIGHT'
    TabOrder = 3
  end
  object left: TButton
    Left = 528
    Top = 599
    Width = 75
    Height = 25
    Caption = 'LEFT'
    TabOrder = 4
  end
  object up: TButton
    Left = 600
    Top = 568
    Width = 75
    Height = 25
    Caption = 'UP'
    TabOrder = 5
    OnClick = upClick
  end
end
