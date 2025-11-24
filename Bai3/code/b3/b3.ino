#include <DHT11.h>

DHT11 dht(2); // Data pin nối với Digital 2

void setup() {
  Serial.begin(9600);
}

void loop() {
  int temp = dht.readTemperature();
  int hum = dht.readHumidity();

  String output;

  if (temp != DHT11::ERROR_CHECKSUM && temp != DHT11::ERROR_TIMEOUT) {
    output = "{\"temp\":" + String(temp) + ",\"hum\":" + String(hum) + "}";
  } else {
    output = "{\"error\":\"read_fail\"}";
  }

  Serial.println(output);
  delay(2000); // Đọc mỗi 2 giây
}
