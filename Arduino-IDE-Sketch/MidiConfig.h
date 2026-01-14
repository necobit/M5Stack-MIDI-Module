/**
 * MidiConfig.h - M5Stack MIDI Module 共通設定
 *
 * このヘッダファイルには、各スケッチで共通して使用する
 * ピン番号、ボーレート、その他の設定値を定義しています。
 *
 * 使用方法:
 *   #include "MidiConfig.h"
 */

#ifndef MIDI_CONFIG_H
#define MIDI_CONFIG_H

// =============================================================================
// MIDI設定
// =============================================================================

// MIDIボーレート（標準: 31250bps）
#define MIDI_BAUD_RATE 31250

// MIDIチャンネル（1-16）
#define MIDI_DEFAULT_CHANNEL 1

// =============================================================================
// ハードウェアピン設定
// =============================================================================

// M5Stackスピーカーピン（OFFにする際に使用）
#define PIN_SPEAKER 25

// Serial2 (MIDI用) - M5Stack標準
// RX2: GPIO16, TX2: GPIO17 (M5Stack内部で定義済み)

// =============================================================================
// SMFプレイヤー設定
// =============================================================================

// SDカード内のMIDIファイル数上限
#define SMF_MAX_FILES 10

// MIDIファイル名プレフィックス
#define SMF_FILE_PREFIX "/playdat"

// MIDIファイル拡張子
#define SMF_FILE_EXTENSION ".mid"

// =============================================================================
// BLE MIDI設定
// =============================================================================

// BLE MIDIサービスUUID
#define BLE_MIDI_SERVICE_UUID "03b80e5a-ede8-4b33-a751-6ce34ec4c700"

// BLE MIDIキャラクタリスティックUUID
#define BLE_MIDI_CHARACTERISTIC_UUID "7772e5db-3868-4112-a1a9-f2669d106bf3"

// BLEデバイス名
#define BLE_DEVICE_NAME "M5"

// =============================================================================
// デバッグ設定
// =============================================================================

// デバッグ出力を有効にする場合はコメントアウトを外す
// #define DEBUG_ENABLED

#ifdef DEBUG_ENABLED
  #define DEBUG_PRINT(x) Serial.print(x)
  #define DEBUG_PRINTLN(x) Serial.println(x)
  #define DEBUG_PRINTF(...) Serial.printf(__VA_ARGS__)
#else
  #define DEBUG_PRINT(x)
  #define DEBUG_PRINTLN(x)
  #define DEBUG_PRINTF(...)
#endif

#endif // MIDI_CONFIG_H
