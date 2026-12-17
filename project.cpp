int soilMoisture = A0;
int rainSensor = A1; 
int soundSensor = A2;

int moistureThreshold = 300;
int rainThreshold = 500;
int soundThreshold = 600;

bool motorOff = false;

int moistureValue = 0;
int rainValue = 0;
int soundValue = 0;

void setup() {
  // put your setup code here, to run once:
  pinMode(soilMoisture, INPUT);
  pinMode(rainSensor, INPUT);
  pinMode(soundSensor, INPUT);


}

void loop() {
  // put your main code here, to run repeatedly:
    moistureValue = analogRead(soilMoisture);
    rainValue = analogRead(rainSensor);
    soundValue = analogRead(soundSensor);

    if (moisture() || rain() || thunder()) {
        motorOff = true;
    }
    else {
        motorOff = false;
    }
}

bool moisture() {if (moistureValue >= moistureThreshold) {
    return true;
}
else {
    return false;
} 
}


bool rain() {if (rainValue >= rainThreshold) {
    return true;
}
else {
    return false;
}
}

bool thunder() {
    if (soundValue >= soundThreshold) {
        return true;
    }
    else {
        return false;
    }
}