object Form26: TForm26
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
    Left = 376
    Top = 216
    Width = 292
    Height = 15
    Caption = 'THIS WILL SHOW YOU INFORMATION ABOUT  SQUATS '
  end
  object Label2: TLabel
    Left = 800
    Top = 384
    Width = 34
    Height = 15
    Caption = 'Label2'
  end
  object Label3: TLabel
    Left = 376
    Top = 384
    Width = 69
    Height = 15
    Caption = 'FOCUS AREA'
  end
  object Label4: TLabel
    Left = 376
    Top = 428
    Width = 291
    Height = 15
    Caption = 'GLUTES     UPPER_BACK     SHOULDERS     HIP_FLEXORS'
  end
  object Label5: TLabel
    Left = 616
    Top = 384
    Width = 153
    Height = 15
    Caption = 'WANT TO TRY THIS EXERCISE'
  end
  object Label6: TLabel
    Left = 727
    Top = 428
    Width = 43
    Height = 15
    Caption = '10_REPS'
  end
  object Memo1: TMemo
    Left = 376
    Top = 272
    Width = 553
    Height = 89
    Lines.Strings = (
      'Memo1')
    TabOrder = 0
  end
  object Button1: TButton
    Left = 776
    Top = 424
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
    Top = 456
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
    Left = 560
    Top = 455
    Width = 75
    Height = 25
    Caption = 'Button2'
    TabOrder = 4
    OnClick = Button2Click
  end
  object Timer1: TTimer
    OnTimer = Timer1Timer
    Left = 872
    Top = 384
  end
end
