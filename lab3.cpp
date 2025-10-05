/**************************
* Автор: Черненко Никита. *
* Дата: 18.09.2025        *
* Вариант 15              *
***************************/

#include <iostream>
#include <cmath>
using namespace std;

int main() {
double density;   // ρ
double depth;     // h
double density1;  // ρ1
double sections;  // F
double length;    // l
double R;         // реакция
double phi;       // угол
double indexK;
double threeDecimalPlaces; 
int indexI;

threeDecimalPlaces = 3.0;
indexI = 0.0;

cout << "p = ";
cin >> density;
cout << "h = ";
cin >> depth;
cout << "p1 = ";
cin >> density1;
cout << "F = ";
cin >> sections;

// Перевод глубины в см
depth *= 100.0;

cout << fixed << cout.precision(threeDecimalPlaces);

//счетчик i
for (indexI; indexI < 4; indexI++) {
  cout << "enter l = ";
  cin >> length;
  length *= 100.0; // перевод в см

  indexK = (length / depth) - sqrt(density / density1);

  if (indexK > 0) {
        R = length * sections * density1 * (sqrt(density / density1) - 1.0);
        phi = acos((depth / length) * sqrt(density / density1));
  } else {
        R = length * sections * density1 * (sqrt((density * depth) / (density1 * length)) - 1.0);
        phi = 0.0;
  }

  cout << "R = " << R 
    << " , K = " << indexK 
    << " , l = " << phi << endl;
}

return 0;
}
