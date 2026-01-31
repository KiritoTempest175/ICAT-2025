object Form27: TForm27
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
    Left = 352
    Top = 208
    Width = 320
    Height = 15
    Caption = 'THIS WILL SHOW YOU ABOUT INFORMATION OF CHIN_UPS '
  end
  object Label2: TLabel
    Left = 784
    Top = 376
    Width = 34
    Height = 15
    Caption = 'Label2'
  end
  object Label3: TLabel
    Left = 352
    Top = 376
    Width = 75
    Height = 15
    Caption = 'FOCUS  AREA '
  end
  object Label4: TLabel
    Left = 352
    Top = 416
    Width = 282
    Height = 15
    Caption = 'SHOULDERS         HIP_FLEXORS          CORE_MUSCLES '
  end
  object Label5: TLabel
    Left = 608
    Top = 359
    Width = 153
    Height = 15
    Caption = 'WANT TO TRY THIS EXERCISE'
  end
  object Label6: TLabel
    Left = 688
    Top = 416
    Width = 37
    Height = 15
    Caption = '5_REPS'
  end
  object Memo1: TMemo
    Left = 352
    Top = 264
    Width = 537
    Height = 81
    Lines.Strings = (
      'Memo1')
    TabOrder = 0
  end
  object Button1: TButton
    Left = 760
    Top = 416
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
  object Button2: TButton
    Left = 559
    Top = 456
    Width = 75
    Height = 25
    Caption = 'Button2'
    TabOrder = 3
    OnClick = Button2Click
  end
  object timer: TComboBox
    Left = 312
    Top = 457
    Width = 145
    Height = 23
    TabOrder = 4
    Text = 'Set Timer'
    Items.Strings = (
      '10'
      '20'
      '30'
      '40'
      '50'
      '60')
  end
  object Timer1: TTimer
    OnTimer = Timer1Timer
    Left = 848
    Top = 384
  end
end
