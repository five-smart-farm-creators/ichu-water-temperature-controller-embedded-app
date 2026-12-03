#pragma once

// Template for local credentials. Copy it to WaterControllerSecrets.h, which Git ignores, and
// replace the placeholders; the sketch uses that local copy when it exists.
namespace WaterControllerSecrets {

// Must equal DEVICE_API_KEY when the Edge registers this device with `register-device`.
constexpr char kDeviceApiKey[] = "replace-with-device-api-key";
// Wokwi's simulated access point; a real installation needs its own network.
constexpr char kWifiSsid[] = "Wokwi-GUEST";
constexpr char kWifiPassword[] = "";
// Inside the Wokwi simulator, host.wokwi.internal reaches the Edge running on this computer.
constexpr char kEdgeBaseUrl[] = "http://host.wokwi.internal:5000";

}  // namespace WaterControllerSecrets
