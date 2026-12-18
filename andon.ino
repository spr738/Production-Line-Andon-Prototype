// Three active-low station buttons; serial event log and live state.
// Wire each button between GPIO and GND. Demo only; no industrial I/O.
const int pins[]={25,26,27}; const char* names[]={"Station1","Station2","Station3"};
bool previousState[3]={true,true,true}; uint32_t lastChange[3]={0,0,0};
void setup(){Serial.begin(115200); for(int p:pins)pinMode(p,INPUT_PULLUP);}
void loop(){uint32_t now=millis();
 for(int i=0;i<3;i++){bool state=digitalRead(pins[i]);
  if(state!=previousState[i] && now-lastChange[i]>40){previousState[i]=state;lastChange[i]=now;
   Serial.printf("%lu,%s,%s\n",now,names[i],state?"RUN":"STOP");}}
 delay(5);}
