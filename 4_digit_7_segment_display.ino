/***********************************************************
File name: 08_aSimpleCounter.ino
Description:when you are pressing two buttons, four-digit
            segment display values will change.
Website: www.quadstore.in
***********************************************************/
int btn1pin=0;             //Set the digital 0 to button interface 
int btn2pin=13;            //Set the digital 13 to button interface 
int a = 1;
int b = 2;
int c = 3;
int d = 4;
int e = 5;
int f = 6;
int g = 7;
int p = 8;
int d4 = 9;
int d3 = 10;
int d2 = 11;
int d1 = 12;

long n = 0;
int x = 100;
int del = 55;  
int i = 0;
int j = 1;
int k = 2;
int l = 3;
int data;
void setup()
{
  pinMode(btn1pin,INPUT_PULLUP); //Set digital 2 port mode, the INPUT for the input
  pinMode(btn2pin,INPUT_PULLUP); //Set digital 2 port mode, the INPUT for the input
  pinMode(d1, OUTPUT);
  pinMode(d2, OUTPUT);
  pinMode(d3, OUTPUT);
  pinMode(d4, OUTPUT);
  pinMode(a, OUTPUT);
  pinMode(b, OUTPUT);
  pinMode(c, OUTPUT);
  pinMode(d, OUTPUT);
  pinMode(e, OUTPUT);
  pinMode(f, OUTPUT);
  pinMode(g, OUTPUT);
  pinMode(p, OUTPUT);
}
 
void loop()
{
  int dig1,dig2,dig3,dig4;
  if(digitalRead(btn1pin)==LOW)          //Detection button interface to low
  {   
      delay(50);                         //Delay 10ms for the elimination of key leading-edge jitter
      if(digitalRead(btn1pin)==LOW)      //Confirm button is pressed
      {     
        if(data>9999)                    
        { 
          data=9999;
        }else{
          data = data + 1;
        }
      }
   }
   if(digitalRead(btn2pin)==LOW)          //Detection button interface to low
  {   
      delay(50);                        //Delay 10ms for the elimination of key leading-edge jitter
      if(digitalRead(btn2pin)==LOW)      //Confirm button is pressed
      {     
        if(data<=0)
        { 
          data=0;
        }else{
          data = data - 1;
        }
      }
   }
   dig1 = data/1000%10;    //The one thousand digital data
   dig2 = data/100%10;     //The one hundred digital data
   dig3 = data/10%10;      //Ten-digit data
   dig4 = data%10;         //data of single digit
  for(int m=0;m<80;m++){
  clearLEDs();           //Turn off all LED lights
  pickDigit(1);          //Selection of a digital display
  pickNumber(dig1);        //Display digital d1
  delayMicroseconds(200);
 
  clearLEDs();           //Turn off all LED lights
  pickDigit(2);          //Select the first two digital display
  pickNumber(dig2);        //Display digital d2
  delayMicroseconds(200);
 
  clearLEDs();           //Turn off all LED lights
  pickDigit(3);          //Select the first three digital display
  //dispDec(3);          //Decimal display
  pickNumber(dig3);        //Display digital d3
  delayMicroseconds(200);
  
  clearLEDs();           //Turn off all LED lights
  pickDigit(4);          //Select the first four digital display
  pickNumber(dig4);        //Display digital d4
  delayMicroseconds(200);
  }
}
 
void pickDigit(int x)  //Defined pickDigit (x), whose role is to open the port dx
{
  digitalWrite(d1, LOW);
  digitalWrite(d2, LOW);
  digitalWrite(d3, LOW);
  digitalWrite(d4, LOW);
  switch(x)
  {
    case 1: 
           digitalWrite(d1, HIGH); 
           break;
    case 2: 
           digitalWrite(d2, HIGH); 
           break;
    case 3: 
           digitalWrite(d3, HIGH); 
           break;
    default: 
           digitalWrite(d4, HIGH); 
           break;
  }
}
 
void pickNumber(int x)   //Defined pickNumber (x), whose role is to display digital x
{
  switch(x)
  {
    case 1: 
           one(); 
           break;
    case 2: 
           two(); 
           break;
    case 3: 
           three(); 
           break;
    case 4: 
           four(); 
           break;
    case 5: 
           five(); 
           break;
    case 6: 
           six(); 
           break;
    case 7: 
           seven(); 
           break;
    case 8: 
           eight(); 
           break;
    case 9: 
           nine(); 
           break;
    default: 
           zero(); 
           break;
  }
}
   
void dispDec(int x)  //Decimal point setting Open
{
  digitalWrite(p, LOW);
}
 
void clearLEDs()  //Clear screen
{
  digitalWrite(a, HIGH);
  digitalWrite(b, HIGH);
  digitalWrite(c, HIGH);
  digitalWrite(d, HIGH);
  digitalWrite(e, HIGH);
  digitalWrite(f, HIGH);
  digitalWrite(g, HIGH);
  digitalWrite(p, HIGH);
}
 
void zero()  //Define those figures 0 cathode pin switch
{
  digitalWrite(a, LOW);
  digitalWrite(b, LOW);
  digitalWrite(c, LOW);
  digitalWrite(d, LOW);
  digitalWrite(e, LOW);
  digitalWrite(f, LOW);
  digitalWrite(g, HIGH);
}
 
void one()  //Define those figures 1 cathode pin switch
{
  digitalWrite(a, HIGH);
  digitalWrite(b, LOW);
  digitalWrite(c, LOW);
  digitalWrite(d, HIGH);
  digitalWrite(e, HIGH);
  digitalWrite(f, HIGH);
  digitalWrite(g, HIGH);
}
 
void two()  //Define those figures 2 cathode pin switch
{
  digitalWrite(a, LOW);
  digitalWrite(b, LOW);
  digitalWrite(c, HIGH);
  digitalWrite(d, LOW);
  digitalWrite(e, LOW);
  digitalWrite(f, HIGH);
  digitalWrite(g, LOW);
}
 
void three()  //Define those figures 3 cathode pin switch
{
  digitalWrite(a, LOW);
  digitalWrite(b, LOW);
  digitalWrite(c, LOW);
  digitalWrite(d, LOW);
  digitalWrite(e, HIGH);
  digitalWrite(f, HIGH);
  digitalWrite(g, LOW);
}
 
void four()  //Define those figures 4 cathode pin switch
{
  digitalWrite(a, HIGH);
  digitalWrite(b, LOW);
  digitalWrite(c, LOW);
  digitalWrite(d, HIGH);
  digitalWrite(e, HIGH);
  digitalWrite(f, LOW);
  digitalWrite(g, LOW);
}
 
void five()  //Define those figures 5 cathode pin switch
{
  digitalWrite(a, LOW);
  digitalWrite(b, HIGH);
  digitalWrite(c, LOW);
  digitalWrite(d, LOW);
  digitalWrite(e, HIGH);
  digitalWrite(f, LOW);
  digitalWrite(g, LOW);
}
 
void six()  //Define those figures 6 cathode pin switch
{
  digitalWrite(a, LOW);
  digitalWrite(b, HIGH);
  digitalWrite(c, LOW);
  digitalWrite(d, LOW);
  digitalWrite(e, LOW);
  digitalWrite(f, LOW);
  digitalWrite(g, LOW);
}
 
void seven()  //Define those figures 7 cathode pin switch
{
  digitalWrite(a, LOW);
  digitalWrite(b, LOW);
  digitalWrite(c, LOW);
  digitalWrite(d, HIGH);
  digitalWrite(e, HIGH);
  digitalWrite(f, HIGH);
  digitalWrite(g, HIGH);
}
 
void eight()  //Define those figures 8 cathode pin switch
{
  digitalWrite(a, LOW);
  digitalWrite(b, LOW);
  digitalWrite(c, LOW);
  digitalWrite(d, LOW);
  digitalWrite(e, LOW);
  digitalWrite(f, LOW);
  digitalWrite(g, LOW);
}
 
void nine()  //Define those figures 9 cathode pin switch
{
  digitalWrite(a, LOW);
  digitalWrite(b, LOW);
  digitalWrite(c, LOW);
  digitalWrite(d, LOW);
  digitalWrite(e, HIGH);
  digitalWrite(f, LOW);
  digitalWrite(g, LOW);
}
