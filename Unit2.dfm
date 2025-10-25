object Form2: TForm2
  Left = 0
  Top = 0
  Caption = 'LabelResulta'
  ClientHeight = 471
  ClientWidth = 536
  Color = clWhite
  Font.Charset = DEFAULT_CHARSET
  Font.Color = clWindowText
  Font.Height = -12
  Font.Name = 'Segoe UI'
  Font.Style = []
  TextHeight = 15
  object LabelTitle: TLabel
    Left = 168
    Top = 80
    Width = 217
    Height = 34
    Alignment = taCenter
    Caption = 'Temperature Converter'
    Color = clBtnFace
    Font.Charset = ANSI_CHARSET
    Font.Color = clWindowText
    Font.Height = -13
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentColor = False
    ParentFont = False
    Transparent = False
  end
  object Label1Resulta: TLabel
    Left = 160
    Top = 209
    Width = 225
    Height = 24
    Alignment = taCenter
    Caption = 'Label1Resulta'
    Color = clLightgreen
    Font.Charset = ANSI_CHARSET
    Font.Color = clWindowText
    Font.Height = -13
    Font.Name = 'Segoe UI Semibold'
    Font.Style = [fsBold]
    ParentColor = False
    ParentFont = False
    Transparent = False
  end
  object EditInput: TEdit
    Left = 160
    Top = 120
    Width = 57
    Height = 23
    Color = clMoccasin
    TabOrder = 0
  end
  object ComboForm: TComboBox
    Left = 223
    Top = 120
    Width = 162
    Height = 23
    Color = clBtnFace
    TabOrder = 1
    Text = '( Celsius, Fehrenheit, Kelvin)'
    Items.Strings = (
      'Celsius'
      'Fahrenheit'
      'Kelvin')
  end
  object ComboTo: TComboBox
    Left = 223
    Top = 149
    Width = 162
    Height = 23
    Color = clMenuBar
    TabOrder = 2
    Text = '( Celsius, Fehrenheit, Kelvin)'
    Items.Strings = (
      'Celsius'
      'Fahrenheit'
      'Kelvin')
  end
  object BtnCovert: TButton
    Left = 160
    Top = 178
    Width = 57
    Height = 25
    Caption = 'Covert'
    TabOrder = 3
    OnClick = BtnCovertClick
  end
  object BtnClear: TButton
    Left = 223
    Top = 178
    Width = 75
    Height = 25
    Caption = 'Clear'
    TabOrder = 4
    OnClick = BtnClearClick
  end
  object BtnExit: TButton
    Left = 310
    Top = 178
    Width = 75
    Height = 25
    Caption = 'Exit'
    TabOrder = 5
    OnClick = BtnExitClick
  end
end
