# M5Stack-MIDI-Module

M5Stack用MIDIモジュールのサンプルスケッチ集と3Dプリント用ケースデータです。

## 概要

このリポジトリは、[necobit製 M5Stack用MIDIモジュール](https://necobit.com/denshi/m5-midi-module2/)を使用したArduinoスケッチのサンプル集です。MIDI送受信、SMFファイル再生、BLE MIDIブリッジ、シンセサイザーなど、様々な機能を実装しています。

## 必要なハードウェア

- M5Stack（Basic, Gray, Fire など）
- M5Stack用MIDIモジュール（necobit製）
- SDカード（SMFプレイヤー使用時）
- MIDI対応機器（シンセサイザー、音源モジュールなど）

## 必要なライブラリ

以下のライブラリをArduino IDEにインストールしてください：

| ライブラリ | 用途 | インストール方法 |
|-----------|------|-----------------|
| [Arduino MIDI Library](https://github.com/FortySevenEffects/arduino_midi_library) | MIDI通信 | ライブラリマネージャから「MIDI Library」で検索 |
| [M5Stack Library](https://github.com/m5stack/M5Stack) | M5Stack制御 | ライブラリマネージャから「M5Stack」で検索 |
| [LovyanGFX](https://github.com/lovyan03/LovyanGFX) | 高速画面描画（SMFプレイヤー用） | ライブラリマネージャから「LovyanGFX」で検索 |

## ディレクトリ構造

```
M5Stack-MIDI-Module/
├── Arduino-IDE-Sketch/          # Arduinoスケッチ
│   ├── M5Stack_MIDI_T_test/     # MIDI送信テスト
│   ├── M5Stack_MIDI_R_test/     # MIDI受信テスト
│   ├── M5Stack_MIDI_T_RndSeq/   # ランダムシーケンス送信
│   ├── M5Stack_SMF_Player/      # SMF(MIDIファイル)プレイヤー
│   ├── BLE-LOCAL_MIDI_Translator/ # BLE MIDI→有線MIDIブリッジ
│   ├── M5Stack3VoiceSynth/      # 3和音シンセサイザー
│   ├── M5Stack5VoiceSynth/      # 5和音シンセサイザー
│   ├── 8bitNESSynthaudioout/    # 8bit NES風音源
│   ├── M5StackSimpleSampler/    # シンプルサンプラー
│   ├── M5StackWavPlay/          # WAVファイル再生
│   ├── M5Stack_Gyrocontroller/  # ジャイロMIDIコントローラー
│   └── sync_test/               # 同期テスト
└── Case-3Ddata/                 # 3Dプリント用ケースデータ(STL)
```

## スケッチ説明

### MIDI通信テスト

| スケッチ | 説明 |
|---------|------|
| `M5Stack_MIDI_T_test` | MIDIノートを送信するシンプルなテスト |
| `M5Stack_MIDI_R_test` | MIDI信号を受信して表示するテスト |
| `M5Stack_MIDI_T_RndSeq` | ランダムなMIDIシーケンスを送信 |

### アプリケーション

| スケッチ | 説明 | 追加要件 |
|---------|------|---------|
| `M5Stack_SMF_Player` | SDカード内のSMFファイル（playdat0.mid〜playdat9.mid）を再生 | LovyanGFX, SDカード |
| `BLE-LOCAL_MIDI_Translator` | BLE MIDIで受信した信号を有線MIDIに転送 | - |
| `M5Stack_Gyrocontroller` | M5Stackの傾きでMIDI CCを送信 | - |

### シンセサイザー/音源

| スケッチ | 説明 |
|---------|------|
| `M5Stack3VoiceSynth` | 3和音シンセサイザー |
| `M5Stack5VoiceSynth` | 5和音シンセサイザー |
| `8bitNESSynthaudioout` | ファミコン風8bit音源 |
| `M5StackSimpleSampler` | シンプルなサンプラー |
| `M5StackWavPlay` | WAVファイル再生 |

## 使い方

### 基本的な手順

1. Arduino IDEを開く
2. 必要なライブラリをインストール
3. M5Stackをコンピュータに接続
4. ボードを「M5Stack-Core-ESP32」に設定
5. 使用したいスケッチを開いて書き込み

### SMFプレイヤーの使い方

1. SDカードに `playdat0.mid` 〜 `playdat9.mid` という名前でMIDIファイルを保存
2. SDカードをM5Stackに挿入
3. スケッチを書き込んで起動
4. ボタン操作:
   - **ボタンB**: 再生/停止
   - **ボタンC**: 次の曲へスキップ

## 接続

MIDIモジュールはM5StackのSerial2（GPIO16/17）を使用します。

```
M5Stack GPIO16 (RX2) → MIDIモジュール MIDI IN
M5Stack GPIO17 (TX2) → MIDIモジュール MIDI OUT
```

ボーレート: 31250bps（MIDI標準）

## 3Dプリントケース

`Case-3Ddata/` フォルダにSTLファイルが含まれています。

**プリント時の注意:**
- `m5stackmidi1.6mm.stl` と `m5stackmidiDIN5.stl` は **Y軸を180度反転** させた方が綺麗にプリントできます。

## 既知の制限

- SMFプレイヤーはFormat 0/1のみ対応
- BLE MIDIブリッジは3バイトのMIDIメッセージのみ対応（SysExは非対応）
- シンセサイザー系は実験的な実装です

## 参考リンク

- [necobit M5Stack用MIDIモジュール](https://necobit.com/denshi/m5-midi-module2/)
- [Arduino MIDI Library](https://github.com/FortySevenEffects/arduino_midi_library)
- [LovyanGFX](https://github.com/lovyan03/LovyanGFX)
- [SMFシーケンサ オリジナル](https://bitbucket.org/kyoto-densouan/smfseq/src/m5stack/) by @catsin

## ライセンス

各スケッチのライセンスについては、個別のファイルヘッダを参照してください。
