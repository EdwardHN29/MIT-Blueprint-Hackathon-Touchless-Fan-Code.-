const int echoIN = 10;
const int trigIN = 9;
const int dcOUT = 6;
float distance = 0;
const int redLight = 3;
const int greenLight = 5;

void setup(){
  Serial.begin(9600); 
  pinMode(echoIN, INPUT);
  pinMode(trigIN, OUTPUT);
  pinMode(dcOUT, OUTPUT);
  pinMode(redLight, OUTPUT);
  pinMode(greenLight, OUTPUT);
}
float readDistanceCM(){
  digitalWrite(trigIN, LOW);
  delayMicroseconds(2);
  digitalWrite(trigIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigIN, LOW);

  long duration = pulseIn(echoIN, HIGH, 30000); // timeout 30ms
  if (duration == 0) return -1; // no reading
  return duration * 0.034 / 2.0; // cm
}

void loop() {
  distance = readDistanceCM();
  Serial.print("Distance CM: ");
  Serial.println(distance);
  
  if (distance < 20 && distance > 5){
    digitalWrite(dcOUT, HIGH);
    digitalWrite(redLight, LOW);
    digitalWrite(greenLight, HIGH);
     }
    else {
      digitalWrite(dcOUT, LOW);
      digitalWrite(greenLight, LOW);
      digitalWrite(redLight, HIGH);
    }
  delay(100);
}
