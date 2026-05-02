#define green 9
#define red 8
#define blue 10

String receivedData = ""; //empty string received data

//On start the diodes is off (false)
bool stateGreen = false;
bool stateRed = false;

void setup() {
  Serial.begin(9600);
  //declared outputs for diodes
  pinMode(green, OUTPUT);
  pinMode(red, OUTPUT);
  //turning off the diodes
  digitalWrite(green, LOW);
  digitalWrite(red, LOW);
  digitalWrite(blue, LOW);
}

void loop() {
  if(Serial.available() > 0){ // whether the arduino received data
    //if yes, we are gonna read it to the \n end save it
    receivedData = Serial.readStringUntil('\n');
    
    if (receivedData == "green"){
      stateGreen = !stateGreen; //change the state to the oposite
      digitalWrite(green, stateGreen); //turning on the diod green
      Serial.print("Green diode is now: ");
      Serial.println(stateGreen ? "ON" : "OFF");
      Serial.println("If you wanna turn off the diode write the same color");
    }
    else if (receivedData == "red"){
      stateRed = !stateRed;
      digitalWrite(red, stateRed); //turning on the diod red
      Serial.print("Red diode is now: ");
      Serial.println(stateRed ? "ON" : "OFF");
      Serial.println("If you wanna turn off the diode write the same color");
    }
  else{
    //blue diode show when the color is wrong
    Serial.println("The color is wrong");
    digitalWrite(blue, HIGH); //turning on the diod blue
    delay(1000);
    digitalWrite(blue, LOW);
    }
  }
}
