String inputText;

void setup() {
  pinMode(13, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  if (Serial.available()) {
    inputText = Serial.readStringUntil('\n');  // Đọc đến khi gặp ký tự xuống dòng
    inputText.trim();  // Xóa khoảng trắng thừa

    Serial.println(inputText);

    if (inputText == "on") {
      digitalWrite(13, HIGH);
    } else if (inputText == "off") {
      digitalWrite(13, LOW);
    }
  }
}