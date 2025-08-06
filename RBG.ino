// C++ code
//
const int red = 9;
const int blue = 10;
const int green = 11;

void setup()
{
  pinMode(red, OUTPUT);
  pinMode(blue, OUTPUT);
  pinMode(green, OUTPUT);
}

void loop()
{
//RED
analogWrite(red, 255);
analogWrite(blue, 0);
analogWrite(green, 0);
delay(1000);
//GREEN
analogWrite(red, 0);
analogWrite(blue, 0);
analogWrite(green, 255);
delay(1000);
//BlUE
analogWrite(red, 0);
analogWrite(blue, 255);
analogWrite(green, 0);
delay(1000);

}