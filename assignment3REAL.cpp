/*This program uses input from the user to solve values for the pythagorean theorem and quadratic formula*/
#include <iostream>
#include <cmath>

using namespace std;

int main()
{
  //defining variables first, creating long doubles so the input values can be a variety of types of values
  long double a, b, asqValue, bsqValue, sqValue, c;
  long double A, B, C, B2, fourac, underSq, sqAns, ansPart1, ansPart2, ans1, ans2; 

  //Display message to explain what the 1st part of the program does and prompting for input
  cout << "This program will take your inputted values a and b to solve the pythagorean theorem to find the hypotenuse!\n";
  cout << "c = sqrt(a^2 +b^2)" << endl;
  cout << "Enter a value: " << endl;
  cin >> a;
  cout << "Enter b value: " << endl;
  cin >> b;
  //Defining values for the sqaurerooted portion of the equation, I could not figure out how to use pow(x,n) and sqrt(xx) when using integers
  asqValue = pow(a,2);
  bsqValue = pow(b,2);
  sqValue = asqValue + bsqValue;
  c = sqrt(sqValue);
  cout << "The hypotenuse is: " << c << endl; //Displaying the answer

  //Display message to explain the 2nd part of the program functions and prompting input
  cout << "This program will take your inputted values a, b and c to solve the quadratic formula and result in x!\n";
  cout << "x = -b +/- sqrt(b^2 - 4ac)\n";
  cout << "    ----------------------\n";
  cout << "           2a             " << endl;
  cout << "Enter a value: " << endl;
  cin >> A;
  cout << "Enter b value: " << endl;
  cin >> B;
  cout << "Enter c value: " << endl;
  cin >> C;
  //Defining values for the quadratic equation
  B2 = pow(B,2);
  fourac = 4 * A * C;
  underSq = B2 - fourac;
  //if statement so program will solve for when numbers don't reult in a complex number
  if (underSq >= 0) {
    
    sqAns = sqrt(underSq); 
    ansPart1 = -B / (2 * A);
    ansPart2 = sqAns / (2 * A);
    ans1 = ansPart1 + ansPart2;
    ans2 = ansPart1 - ansPart2;
    cout << "X is : " << ans1 << "," << ans2;
  }
  //else statment so program will respond when answer is complex
  else {
    cout << "Answer is a complex number, try making the B value larger..." << endl;
    exit(1);
  }
  return 0;
  
}