#include <WiFi.h>

const char* ssid = "Tu_Red_Wifi";
const char* password = "Tu_contraseña_wifi";

WiFiServer server(80);

int ledPin = 2;

void setup() {
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT);

  WiFi.begin(ssid, password);
  Serial.println("Conectando...");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nConectado!");
  Serial.print("IP: ");
  Serial.println(WiFi.localIP());

  server.begin();
}

void loop() {
  WiFiClient client = server.available();

  if (client) {
    String request = client.readStringUntil('\r');
    client.flush();

    if (request.indexOf("/ON") != -1) {
      digitalWrite(ledPin, HIGH);
    }
    if (request.indexOf("/OFF") != -1) {
      digitalWrite(ledPin, LOW);
    }

    client.println("HTTP/1.1 200 OK");
    client.println("Content-Type: text/html");
    client.println("");

    client.println("<h1>Control ESP32</h1>");
    client.println("<a href=\"/ON\"><button>ENCENDER</button></a>");
    client.println("<br><br>");
    client.println("<a href=\"/OFF\"><button>APAGAR</button></a>");
  }
}