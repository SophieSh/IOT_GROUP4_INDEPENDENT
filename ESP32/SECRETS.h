// --- TCP CLIENT / WIFI CONFIGURATION (NEW) ---
#include <WiFi.h>
#include <WiFiClient.h>

const char* WIFI_SSID = "";
const char* WIFI_PASSWORD = "";

// IMPORTANT: Replace this IP with your server's actual local IP address
IPAddress SERVER_IP(10,0,0,8);
const int SERVER_PORT = 8080;

