object Form25: TForm25
  Left = 0
  Top = 0
  Caption = 'UniBot'
  ClientHeight = 720
  ClientWidth = 1280
  Color = clBtnFace
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  ShowInTaskBar = True
  TextHeight = 15
  object Label1: TLabel
    Left = 344
    Top = 184
    Width = 254
    Height = 15
    Caption = 'THIS WILL SHOW INFORMATION ABOUT PLANK'
  end
  object Label2: TLabel
    Left = 808
    Top = 344
    Width = 34
    Height = 15
    Caption = 'Label2'
  end
  object Label3: TLabel
    Left = 352
    Top = 344
    Width = 72
    Height = 15
    Caption = 'FOCUS AREA '
  end
  object Label4: TLabel
    Left = 352
    Top = 394
    Width = 220
    Height = 15
    Caption = 'NECK&SPINE          SHOULDERS        GLUTES'
  end
  object Label5: TLabel
    Left = 615
    Top = 344
    Width = 153
    Height = 15
    Caption = 'WANT TO TRY THIS EXERCISE'
  end
  object Memo1: TMemo
    Left = 344
    Top = 232
    Width = 537
    Height = 89
    Lines.Strings = (
      'Memo1')
    TabOrder = 0
  end
  object Button1: TButton
    Left = 767
    Top = 384
    Width = 75
    Height = 25
    Caption = 'Button1'
    TabOrder = 1
    OnClick = Button1Click
  end
  object back: TButton
    Left = 32
    Top = 32
    Width = 75
    Height = 25
    Caption = 'BACK'
    TabOrder = 2
    OnClick = backClick
  end
  object timer: TComboBox
    Left = 328
    Top = 415
    Width = 145
    Height = 23
    TabOrder = 3
    Text = 'Set Timer'
    Items.Strings = (
      '10'
      '20'
      '30'
      '40'
      '50'
      '60')
  end
  object Button2: TButton
    Left = 616
    Top = 424
    Width = 75
    Height = 25
    Caption = 'Button2'
    TabOrder = 4
    OnClick = Button2Click
  end
  object Timer1: TTimer
    OnTimer = Timer1Timer
    Left = 856
    Top = 352
  end
end
