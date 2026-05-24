#include <iostream>
#include <climits>
#include <cfloat>
#include <string>
#include <Cmath>
using namespace std;

int main()

{
    
    return 0;

}






//Problem #23 - Circle Area circle Described Around an Arbitrary Triangle









int  a, b, c, p;
double pi = 3.14, area, t;


cout << "please enter a : " << endl;
cin >> a >> b >> c;
p = (a + b + c) / 2;
t = (a * b * c) / (4 * sqrt(p * (p - a) * (p - b) * (p - c)));
t = t * t;
area = pi * t;
cout << area << endl;

//cout << "with ceil rulse: " << floor(t) << endl;



 // Problem #22 Circle Area Inscribed in an Isosceles Triangle
/*int a,b;
double PI = 3.14, area;


 cout << "please enter a : " << endl;
 cin >> a >> b;
 area = (PI *b*b/4)*(2*a -b)/(2*a+b);
 cout << "clean results: " << area << endl;
 cout << "with ceil rulse: " << floor(area) << endl;*/



 // Problem #22 Circle Area Inscribed in an Isosceles Triangle

  //int l;
  //double PI = 3.14, area;


  //cout << "please enter a : " << endl;
  //cin >> l;
  //area = (l * l) / (4 * PI);
  ////area = PI * a * a/4;
  //cout << "clean results: " << area << endl;
  //cout << "with ceil rulse: " << floor(area) << endl;

  // Problem #21 - Circle Area Along the Circumference
  //int l;
  //double PI = 3.14, area;


  //cout << "please enter a : " << endl;
  //cin >> l;
  //area = (l*l)/(4 *PI);
  ////area = PI * a * a/4;
  //cout << "clean results: " << area << endl;
  //cout << "with ceil rulse: " << floor(area) << endl;





  //Problem #20 Circle Area Inscribed in a Square
  //int d;
  //double PI = 3.14, area;


  //cout << "please enter a : " << endl;
  //cin >> d;
  //area = PI * (pow(d, 2) / 4);
  ////area = PI * a * a/4;
  //cout << "clean results: " << area << endl;
  //cout << "with ceil rulse: " << ceil(area) << endl;





  // Problem #19 - Circle Area Through Diameter
  //int a;
  //double PI = 3.14, area;


  //cout << "please enter a : " << endl;
  //cin >> a;
  //area = PI * (pow ( a,2) /4);
  ////area = PI * a * a/4;
  //cout << "clean results: " << area << endl;
  //cout << "with ceil rulse: " << ceil(area) << endl;


  // Problem #18 Circle Area
 // int a;
 // double PI = 3.14, area;


 // cout << "please enter a : " << endl;
 // cin >> a;
 //// area = PI * (pow ( a,2));
 // area = PI * a * a;
 // cout <<"clean results: "<<  area << endl;
 // cout << "with ceil rulse: "<< ceil(area) << endl;




// Problem #16 - Rectangle area Through Diagonal and Side Area
   /*int a, b;
   double  area;

   cout << "please enter a and  b " << endl;
   cin >> a >> b;
   area = a * sqrt(pow(b, 2) - pow(a, 2));
   cout << area << endl;*/








    // ---------------------------------------------------------
// Problem #6 - Basic Arithmetic Operations
// ---------------------------------------------------------
/*
int a, b;

cout << "please enter number 1 \n";
cin >> a;
cout << "please enter number 2 \n";
cin >> b;

cout << a << " + " << b << " = " << a + b << endl;
cout << a << " - " << b << " = " << a - b << endl;
cout << a << " * " << b << " = " << a * b << endl;
cout << a << " / " << b << " = " << a / b << endl;
cout << a << " % " << b << " = " << a % b << endl;
*/

// ---------------------------------------------------------
// Problem #7 - Half Number
// ---------------------------------------------------------
/*
int c, d;

cout << "please enter number 1 \n";
cin >> c;
cout << "please enter number 2 \n";
cin >> d;

cout << "the \"Results\"\n\n";
cout << "half of " << c << " = " << c / 2 << endl;
cout << "half of " << d << " = " << d / 2 << endl;
*/

// ---------------------------------------------------------
// Problem #9 - Sum of 3 Numbers
// ---------------------------------------------------------
/*
int e, f, g;

cout << "please enter number 1\n";
cin >> e;
cout << "please enter number 2\n";
cin >> f;
cout << "please enter number 3\n";
cin >> g;

int total = e + f + g;

cout << "the results " << total << endl;
*/

// ---------------------------------------------------------
// Problem #10 - Average of 3 Marks
// ---------------------------------------------------------
/*
int mark1, mark2, mark3;

cout << "mark student 1\n";
cin >> mark1;
cout << "mark student 2\n";
cin >> mark2;
cout << "mark student 3\n";
cin >> mark3;

float avg = (mark1 + mark2 + mark3) / 3.0f;

cout << "the student average is = " << avg << endl;
*/

// ---------------------------------------------------------
// Problem #14 - Swap Numbers
// ---------------------------------------------------------
/*
int num1, num2, temp;

cout << "please enter the number 1 and 2 " << endl;
cin >> num1 >> num2;

temp = num1;
num1 = num2;
num2 = temp;

cout << num1 << endl;
cout << num2 << endl;
*/

// ---------------------------------------------------------
// Problem #15 - Rectangle Area
// ---------------------------------------------------------
/*
int a, b, area;

cout << "please enter a and b" << endl;
cin >> a >> b;

area = a * b;

cout << area << endl;
*/

// ---------------------------------------------------------
// Problem #17 - Triangle Area
// ---------------------------------------------------------
/*
int a, h, area;

cout << "please enter the number a and h" << endl;
cin >> a >> h;

// القاعدة العامة لحساب المثلث: نصف القاعدة ضرب الارتفاع
area = a / 2 * h;

cout << area << endl;
*/

// ---------------------------------------------------------
// Problem #19 - Circle Area Through Diameter
// ---------------------------------------------------------
/*
float D, area;
float PI = 3.14f;

cout << "please enter the number D" << endl;
cin >> D;

area = (PI * D * D) / 4;

cout << area << endl;
*/

// ---------------------------------------------------------
// Problem #20 - Circle Area Inscribed in a Square
// ---------------------------------------------------------
/*
float a, pi = 3.14f, area;

cout << "please enter the number a" << endl;
cin >> a;

area = (pi * (a * a)) / 4;

cout << area << endl;
*/

// ---------------------------------------------------------
// Problem #21 - Circle Area Along the Circumference
// ---------------------------------------------------------
/*
float l, pi = 3.14f, area;

cout << "please enter the circumference l" << endl;
cin >> l;

area = (l * l) / (4 * pi);

cout << area << endl;
*/

// ---------------------------------------------------------
// Problem #22 - Circle Area Inscribed in an Isosceles Triangle
// ---------------------------------------------------------
/*
float pi = 3.14f, area, a, b;

cout << "please enter a and b" << endl;
cin >> a >> b;

area = (pi * b * b / 4) * ((2 * a - b) / (2 * a + b));

cout << area << endl;
*/

// ---------------------------------------------------------
// Problem #31 - Power of 2, 3, 4
// ---------------------------------------------------------
/*
int num, a, b, c;

cout << "please enter number" << endl;
cin >> num;

a = num * num;
b = num * num * num;
c = num * num * num * num;

cout << "power 2: " << a << endl;
cout << "power 3: " << b << endl;
cout << "power 4: " << c << endl;
*/

// ---------------------------------------------------------
// Problem #35 - Piggy Bank Calculator
// ---------------------------------------------------------
/*
float pennies, nickles, dimes, quarters, dollars;
float totalPennies, totalDollars;

cin >> pennies >> nickles >> dimes >> quarters >> dollars;

totalPennies = pennies * 1 + nickles * 5 + dimes * 10 + quarters * 25 + dollars * 100;
totalDollars = totalPennies / 100;

cout << "Total in dollars: " << totalDollars << endl;
cout << "Total in pennies: " << totalPennies << endl;
*/

// ---------------------------------------------------------
// Problem #39 - Pay Remainder
// ---------------------------------------------------------
/*
float totalBill, cashPaid, remainder;

cout << "total bill: " << endl;
cin >> totalBill;
cout << "cash paid: " << endl;
cin >> cashPaid;

remainder = cashPaid - totalBill;

cout << "this is what to give back to customer: " << remainder << endl;
*/

// ---------------------------------------------------------
// Problem #40 - Service Fee and Sales Tax
// ---------------------------------------------------------
/*
float totalBill, billValue;

cout << "enter bill value: " << endl;
cin >> billValue;

totalBill = billValue * 1.10f;   // +10% service fee
totalBill = totalBill * 1.16f;   // +16% sales tax

cout << "total: " << totalBill << endl;
*/

// ---------------------------------------------------------
// Problem #42 - Task Duration In Seconds
// ---------------------------------------------------------
/*
int numberOfDays, numberOfHours, numberOfMinutes, numberOfSeconds;
float totalSeconds;

cin >> numberOfDays >> numberOfHours >> numberOfMinutes >> numberOfSeconds;

totalSeconds = (numberOfDays * 24 * 60 * 60)
             + (numberOfHours * 60 * 60)
             + (numberOfMinutes * 60)
             + numberOfSeconds;

cout << "total seconds: " << totalSeconds << endl;
*/

// ---------------------------------------------------------
// Problem #43 - Seconds to Days, Hours, Minutes, Seconds
// ---------------------------------------------------------
/*
long numberOfDays, numberOfHours, numberOfMinutes, numberOfSeconds;
long long totalSeconds, secondsPerDay, secondsPerHour, secondsPerMinute, remainder;

cin >> totalSeconds;

secondsPerDay    = 24 * 60 * 60;
secondsPerHour   = 60 * 60;
secondsPerMinute = 60;

numberOfDays    = floor(totalSeconds / secondsPerDay);
remainder       = totalSeconds % secondsPerDay;
numberOfHours   = floor(remainder / secondsPerHour);
remainder       = remainder % secondsPerHour;
numberOfMinutes = floor(remainder / secondsPerMinute);
numberOfSeconds = remainder % secondsPerMinute;

cout << "days: "    << numberOfDays
     << " hours: "  << numberOfHours
     << " minutes: "<< numberOfMinutes
     << " seconds: "<< numberOfSeconds << endl;
*/

// ---------------------------------------------------------
// Problem #47 - Loan Instalment Months
// ---------------------------------------------------------
/*
float loanAmount, monthlyInstalment, totalMonths;

cin >> loanAmount >> monthlyInstalment;

totalMonths = loanAmount / monthlyInstalment;

cout << totalMonths << endl;
*/

// ---------------------------------------------------------
// Problem #48 - Monthly Loan Installment
// ---------------------------------------------------------
/*
float loanAmount, howManyMonths, monthlyInstalment;

cin >> loanAmount >> howManyMonths;

monthlyInstalment = loanAmount / howManyMonths;

cout << monthlyInstalment << endl;
*/


