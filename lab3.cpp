/**************************
* Автор: Черненко Никита. *
* Дата: 18.09.2025        *
* Вариант 15              *
***************************/

#include <iostream>
#include <cmath>

using namespace std;

int main() {
  double num1;
  double num2;
  double density; //P
  double depth; //h
  double density1; //p1
  double sections; //F
  double length; //L
  double groundReactionForce;//R
  double inclinationAngle; //Q
  double indexK;
  double index2;
    
  cout << "p = ";
  cin >> density;
  cout << "h = ";
  cin >> depth;
  cout << "p1 = ";
  cin >> density1;
  cout << "F = ";
  cin >> sections;
    
  index2 = 2.0;
  num1 = 3.0;
  //переводим в см
  depth *= 100;
  num2 = 0;
  indexK = 1.0;
    
  if (indexK > 0) {
    for  (length = 0.9; num2 < 4.0; ++num2) {
      cout << "l = ";
      cin >> length;
      length *= 100;
      indexK = (length / depth) - sqrt(density / density1);
      groundReactionForce = length * sections *  density1 * (sqrt(density / density1) - 1.0);
      inclinationAngle = acos(( depth / length) * (sqrt(density / density1)));
      cout << fixed << cout.precision(num1) <<  "groundReactionForce = " <<  groundReactionForce << " indexK = " << indexK << "inclinationAngle = " << inclinationAngle << endl;    
    }
  }
    
  if (indexK < 0) {
    for  (length = 0.9; num2 < 4.0; ++num2) {
    cout << "l = ";
    cin >> length;
    length *= 100;
    indexK = (length / depth) - sqrt(density / density1);
    groundReactionForce = length * sections *  density1 * (sqrt((density * depth)  / (density1 * length)) - 1.0);
    inclinationAngle = 0;
    cout << fixed << cout.precision(num1) <<  "groundReactionForce = " <<  groundReactionForce << " indexK = " << indexK << "inclinationAngle = " << inclinationAngle << endl;
    }
  }
    
  return 0;
}

