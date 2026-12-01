//comment
const int trigPin=7;
const int echoPin=8;
int turns=0;

#include "MecanumRobot.h"
MecanumRobot robot(4,3,6,5,10,9,12,11);

void setup() {  // put your setup code here, to run once:
Serial.begin(115200);

  pinMode(trigPin,OUTPUT);
  pinMode(echoPin,INPUT);
  robot.begin();
  robot.setTurnTime(800);  

}

void loop() {
  // put your main code here, to run repeatedly:
long duration;
float distance;


//clear the trigger pin
digitalWrite(trigPin,LOW);
delayMicroseconds(2);

//send 10 microsecond pulse to trigger
digitalWrite(trigPin,HIGH);
delayMicroseconds(10);
digitalWrite(trigPin,LOW);

//read the echo pin (time in mill sec)
duration =pulseIn(echoPin,HIGH);

// Convert time to distance cm
distance= duration*0.034/2;

//print result
//Serial.print("Distance:");
///Serial.print(distance);
//Serial.println("cm");

// this is a half second
delay(500); 

// statement for stop at 6 inches
if (turns<6){
	//if (distance==0)
	//{ //distance=99; 
	//}
	if (distance<30.2)  {
  		

		if (turns<4){
  		robot.stop();
  		delay(500);
  		robot.right(90);
  		delay(500);
  		robot.stop();
  		turns++;
  		//robot.forwardStart();
  		delay(500);
  		Serial.print("right turn");
  		Serial.print("Turns=");
  		Serial.print(turns);
  		}
		else {
  			robot.stop();
  			delay(500);
  			robot.left(90);
  			delay(500);
 			robot.stop();
  			turns++;
  			delay(500);
  			Serial.print("left turn");
  			Serial.print("Turns=");
  			Serial.print(turns);
  			//robot.forwardStart();
			    }    		      
		    }
	
	else {
  		robot.forwardStart();
    	     }
    }

				while (turns==6){ //FInal return
  				robot.stop();
  				delay(500);  				
				//robot.left(90);
  				//delay(500);
  				//robot.stop();
  			//	delay(500);
  				robot.forwardStart();
  				delay(5000);
  				robot.stop();
  			        turns++;
  				Serial.print("Final ");
  				Serial.print("Turns=");
  				Serial.print(turns);
				}

}
