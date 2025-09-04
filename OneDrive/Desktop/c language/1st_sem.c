
// #include<stdio.h>
// int main(){
//     int n;
//     printf("enter n :");
//     scanf("%d", &n);   
//     for (int i = 0; i <= n; i++) {
//        printf("%d\n", i);  
//     }
//     return 0;
// }


// print of n number Revers------>
// #include<stdio.h>
// int main() {
//     int n;
//     printf("enter n :");
//     scanf("%d", &n);   
//     for (int i = n; i >= 1; i--) {
//        printf("%d\n", i);  
//     }
//     return 0;
// }


// sum of n numbers--->
// # include<stdio.h>
// int main() {
//     int n, sum = 0;
//     printf("enter your number:");
//     scanf("%d", &n);
//     for (int i = 0; i <= n; i++) {
//         sum = sum + i;
//     }
//         printf("sum is :%d\n", sum);
//     return 0;
// }


// # include<stdio.h>
// int main() {
//     int n, sum = 0;
//     printf("enter your number:");
//     scanf("%d", &n);
//     for (int i = 0; i <= n; i++) {
//         sum = sum + i;
//     }
//         printf("sum is :%d\n", sum);
//     return 0;
// }





// multiplicity of n number ----->
// # include<stdio.h>
// int main() {
//     int n, mul = 1;
//     printf("enter your number:");
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++) {
//         mul = mul * i;
//     }
//     printf("multiplicity is :%d\n", mul);
//     return 0;
// }


// squear of n number (n^2)------>
// #include<stdio.h>
// int main() {
//     int n , x;
//     printf("enter your number");
//     scanf("%d", &n);
//     x = pow(n,2);
//     printf("%d", x);
//     return 0;
// }


// squear of 1 to n number (n^2)------>
// #include<stdio.h>
// int main() {
//     int n, x;
//     printf("enter the number: ");
//     scanf("%d", &n);
//     for (int i = 0; i <= n; i++) {
//         x = pow(i,2);
//         printf("%d\n", x);
//     }
//     return 0;
// }


    
// formula of (x^n)-------->
// #include<stdio.h>
// int main() {
//     int n , x, f;
//     printf("enter x :");
//     scanf("%d", &x);
//     printf("enter n :");
//     scanf("%d\n", &n);
//     for (int i = 1; i <= n; i++) {
//         f = pow(x,n);
//     }
//     printf("%d\n", f);
//     return 0;
// }


// fofmula of f=1+(x^1)+(x^2)+(x^3)+.....+(x^n)------->
// #include<stdio.h>
// int main() {
//     int n , x, f=1;
//     printf("enter x :");
//     scanf("%d", &x);
//     printf("enter n :");
//     scanf("%d\n", &n);
//     for (int i = 1; i <= n; i++) {
//         f = f + pow(x,i);
//     }
//     printf("%d\n", f);
//     return 0;
// }



// fofmula of f=1-(x^1)+(x^2)-(x^3)+.....-(x^n)------->
// #include<stdio.h>
// int main() {
//     int n , x, f=1;
//     printf("enter x :");
//     scanf("%d", &x);
//     printf("enter n :");
//     scanf("%d\n", &n);
//     for (int i = 1; i <= n; i++) {
//         f = f + pow((-x),i);
//     }
//     printf("%d\n", f);
//     return 0;
// }



// formula of f=1+(1/2)+(1/3)+(1/4)+.......+(1/n)---------->***
// #include<stdio.h>
// int main() {
//     int n;
//     float f=0.0;
//     printf("enter n :");
//     scanf("%d\n", &n);
//     for (int i = 1; i <= n; i++) {
//         f += 1.0/i;
//     }
//     printf("%f\n", f);
//     return 0;
// }


// forumla of f=1+(1/x^1)+(1/x^2)+(1/x^3)+(1/x^4)+....+1(1/n^n)------->***
// #include<stdio.h>
// int main() {
//     int n, x;
//     float f=0.0;
//     printf("enter x :");
//     scanf("%d", &x);
//     printf("enter n :");
//     scanf("%d\n", &n);
//     for (int i = 1; i <= n; i++) {
//         f += 1.0/(pow(x,i));
//     }
//     printf("%f\n", f);
//     return 0;
// }



// fibonacci function------>
// #include<stdio.h>
// int main() {
//     int n, a=0, b=1,sum_next;
//     printf("enter your number: ");
//     scanf("%d", &n);
//     for (int i = 0; i <= n; i++) {
//         sum_next = a+b;
//         printf("%d\n",a);
//         printf("%d\n", sum_next);
//         a=b,b=sum_next;
//     } 
// }



// table of n number------->
// #include<stdio.h>
// int main() {
//     int n, x;
//     printf("enter n :");
//     scanf("%d", &n);   
//     for (int i = 1; i <= 10; i++) {
//        printf("%d\n",n*i);
//     }
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int n;
//     do{
//         printf("enter n :");
//         scanf("%d", &n);
//         printf("%d\n", n);
//     if (n == 5) {
//         break;
//         }  
//     } while (1);
//     printf("thank you");
// }


// skip enlements & continue ------>
// #include<stdio.h>
// int main() {
//     for (int i = 1; i <= 10; i++) {
//         if (i == 5) {
//             continue;
//         }
//        printf("%d\n",i);
//     }
//     return 0;
// }



// break & go out ---->
// #include<stdio.h>
// int main() {
//     for (int i = 1; i <= 10; i++) {
//         if (i == 5) {
//             break;
//         }
//        printf("%d\n",i);
//     }
//     return 0;
// }



// print odd number ------->
// 1--->
// #include<stdio.h>
// int main() {
//     int n;
//     printf("enter your number: ");
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++) {
//         if (i%2 != 0) {
//           printf("%d\n",i);
//         }
//     }
//     return 0;
// }

// 2---->
// #include<stdio.h>
// int main() {
//     int n;
//     printf("enter your number: ");
//     scanf("%d", &n);
//     for (int i = 1; i <=n; i++) {
//         if (i%2 == 0) {
//           continue;
//         }
//       printf("%d\n",i);
//     }
//     return 0;
// }



// odd even print----->
// #include<stdio.h>
// int main() {
//     int n;
//     printf("enter your number: ");
//     scanf("%d", &n);
//     for (int i = 1; i <=n; i++) {
//           printf(i%2 == 0 ?  "even--->%d\n" : "odd--->%d\n", i);  
//     }
// }



// factorial of n number (n!)------>
// #include<stdio.h>
// int main() {
//     int n, x=1;
//     printf("enter your number: ");
//     scanf("%d", &n);
//     for (int i = 1; i <= n; i++) {
//         x = x*i;
//     }
//     printf("factorial is: %d\n", x);
//     return 0;
// }



// reverse of table for a 2 number------>
// #include<stdio.h>
// int main() {
//     int n, x;
//     printf("enter your number: ");
//     scanf("%d", &n);
//     for (int i = n; i >= 1; i=i-2) {
        
//         printf("%d\n", i);
        
//     }
//     return 0;
// }



// table of n number ------>
// #include<stdio.h>
// int main() {
//     int n;
//     printf("enter your table number: ");
//     scanf("%d", &n);
//     for (int i = 1; i <=10; i++) {      
//         printf("%d\n", n * i);       
//     }
//     return 0;
// }



// Q.write a function in C that takes two integers
//   as input and returns the larger of the two.------>
// #include<stdio.h>
// int main() {
//     int x, y;
//     printf("enter value of x: ");
//     scanf("%d", &x);
//     printf("enter value of y: ");
//     scanf("%d", &y);
//     if (x > y)
//     {
//         printf("Larger number is: %d", x);
//     } else {
//         printf("Larger number is: %d", y);
//     }
// }



// print sum of 5 to 20 ----->
// #include<stdio.h>
// int main() {
//     int sum=0;
//     for (int i = 5; i <=50; i++) {      
//         sum += i;  

//     printf("%d\n", sum);  
//     return 0;
// }


// void printHello();
// void printGoodbye();
// #include<stdio.h>
// int main() {
//     printHello(); //function call
//     printGoodbye();
//     return 0;
// }

// //function definition
// void printHello() {
//     printf("Hello!\n");
// }
// void printGoodbye() {
//     printf("Goodbye\n");
// }


// void namaste();
// void bonjour();
// int main() {
//     char ch;
//     printf("enter your country: ");
//     scanf("%c", &ch);
//     if (ch == 'i') {
//         namaste();
//     } else {
//         bonjour();
//     }
//     return 0;
// }
// void namaste() {
//     printf("Namaste");
// }
// void bonjour() {
//     printf("bonjour");
// }



// void namaste();
// void bonjour();
// int main() {
//     char ch;
//     printf("enter your country: ");
//     scanf("%c", &ch);
//     if (ch == 'i') {
//         namaste();
//     } else {
//         bonjour();
//     }
//     return 0;
// }
// void namaste() {
//     printf("Namaste\n");
//     bonjour();
// }
// void bonjour() {
//     printf("bonjour\n");
// }




// #include<stdio.h>
// #include<math.h>

// float sqereArea(float side);
// float circialArea(float rad);
// float rectangelArea(float a, float b);

// int main() {
//     float said, rad, a, b;
//     printf("Entre your fast Number: ");
//     scanf("%f", &a);
//     printf("Entre your second Number: ");
//     scanf("%f", &b);
//     printf("sqereArea: %f\n",sqereArea(a) );
//     printf("circialArea: %f\n",circialArea(a) );
//     printf("rectangelArea; %f\n",rectangelArea(a,b) );
//     return 0;
// }

// float sqereArea(float side) {
//     return side * side;
// }
// float circialArea(float rad) {
//     return 3.14 * rad;
// }
// float rectangelArea(float a, float b) {
//     return a * b;
// }


// #include<stdio.h>

// int fact(int n);

// int main() {
//     int n;
//      printf("enter your fsctorial number: ");
//      scanf("%d", &n);
//      printf("%d\n", fact(n));
//     return 0;
// }
// int fact(int n) {
//     if(n == 0) {
//         return 1;
//     }
//     int factNm1 = fact(n-1);
//     int factN = factNm1 * n;
//     return factN;
// }
























// Q.1>

// Q.1.i>
// #include<stdio.h>
// int main() {
//     int a, b, x;
//     printf("enter the value of a: ");
//     scanf("%d", &a);
//     printf(" enter the value of b: ");
//     scanf("%d", &b);
//     x = a;
//     a = b;
//     b = x;
//     printf("a = %d\n",a);
//     printf("b = %d\n",b);
//     return 0;
// }

// Q.1.ii>
// #include<stdio.h>
// int main() {
//     int a, b;
//     printf("enter the value of a: ");
//     scanf("%d", &a);
//     printf("enter the value of b: ");
//     scanf("%d", &b);
//     a = a + b;
//     b = a - b;
//     a = a - b;
//     printf("a = %d\n",a);
//     printf("b = %d\n",b);
//     return 0;
// }


// Q.2>
// #include<stdio.h>
// int main() {
//     float r, pi = 3.14, area;
//     printf("enter the value of r: ");
//     scanf("%f", &r);
//     area = pi * pow(r,2); 
//     printf("area = %f\n",area);
//     return 0;
// }


// Q.3>
// #include<stdio.h>
// int main() {
//     float a, area;
//     printf("enter the value of a: ");
//     scanf("%f", &a);
//     area = pow(a,2); 
//     printf("area = %f\n",area);
//     return 0;
// }

// Q.4>
// #include<stdio.h>
// int main() {
//     float num;
//     printf("enter the number: ");
//     scanf("%f", &num);
//     num = -num; 
//     printf("Number is = %f\n",num);
//     return 0;
// }


// Q.5>
// #include<stdio.h>
// int main() {
//     int f, c;
//     printf("enter the value of f: ");
//     scanf("%d", &f);
//     c = (5/9) * (f - 32); 
//     printf("Temprature: %d\n",c);
//     return 0;
// }


// Q.6>
// #include<stdio.h>
// int main() {
//     int f, c;
//     printf("enter the value of c: ");
//     scanf("%d", &c);
//     f = (9/5) * (c+32); 
//     printf("Temprature: %d\n",f);
//     return 0;
// }   


// Q.7>
// #include<stdio.h>
// int main() {
//     int num;
//     printf("enter the number: ");
//     scanf("%d",&num);
//     if (num%2 == 0)
//     {
//         printf("number is even: %d",num);
//     }else {
//         printf("number is odd: %d",num);
//     }
//     return 0;
// }


// Q.8>
// #include<stdio.h>
// int main() {
//     int num;
//     printf("enter the number: ");
//     scanf("%d",&num);
//     if (num > 0)
//     {
//         printf("number is +ve: %d",num);
//     }else if (num < 0)
//     {
//         printf("number is -ve: %d",num);
//     }else {
//         printf("number is: %d",num);
//     }
//     return 0;
// }


// Q.9>
// #include<stdio.h>
// int main() {
//     int a, b;
//     printf("enter the fast number: ");
//     scanf("%d",&a);
//     printf("enter the second number: ");
//     scanf("%d",&b);
//     if (a > b) {
//         printf("greatest number is: %d\n",a);
//         printf("smallest number is: %d\n",b);
//     }else {
//         printf("greatest number is: %d\n",b);
//         printf("smallest number is: %d\n",a);
//     }
//     return 0;
// } 


// #include<stdio.h>
// int main() {
//     int a, b;
//     printf("enter the fast number: ");
//     scanf("%d",&a);
//     printf("enter the second number: ");
//     scanf("%d",&b);
//     if (a > b) {
//         printf("bigger number is: %d\n",a);
//     }else {
//         printf("bigger number is: %d\n",b);
//     }
//     return 0;
// } 

// Q.10>
// #include<stdio.h>
// int main() {
//     int num;
//     printf("enter the number: ");
//     scanf("%d",&num);
//     if (num > 0 && num < 10) {
//         printf("one digit number: %d\n",num);
//     }else if(num >= 10 && num < 100) {
//         printf("two digit number: %d\n",num);
//     }else if (num >= 100 && num < 1000)
//     {
//         printf("three digit number: %d\n",num);
//     }else if (num >= 1000 && num < 10000)
//     {
//         printf("four digit number: %d\n",num);
//     }else {
//         if (num < 0) {
//             printf("The number is -ve , please enter the +ve number");
//         }else {
//             printf("The number is Largest");
//         }  
//     }
//     return 0;
// }


// Q.11>
// #include <stdio.h>
// int main() {
//     char choice;
//     float temperature, convertedTemp;

//     printf("Enter 'F' for Fahrenheit or 'C' for Centigrade: ");
//     scanf(" %c", &choice);

//     if (choice == 'F' || choice == 'f') {
//         printf("Enter temperature in Fahrenheit: ");
//         scanf("%f", &temperature);
//         convertedTemp = (temperature - 32) * 5 / 9;
//         printf("Temperature in Centigrade: %f\n", convertedTemp);
//     } else if (choice == 'C' || choice == 'c') {
//         printf("Enter temperature in Centigrade: ");
//         scanf("%f", &temperature);
//         convertedTemp = (temperature * 9 / 5) + 32;
//         printf("Temperature in Fahrenheit: %f\n", convertedTemp);
//     } else {
//         printf("Invalid choice! Please enter 'F' or 'C'.\n");
//     }
//     return 0;
// }


// Q.12> ****
// #include <stdio.h>
// #include <math.h>

// int main() {
//     float a, b, c, discriminant, root1, root2, realPart, imagPart;

//     printf("Enter coefficients a, b, and c: ");
//     scanf("%f %f %f", &a, &b, &c);

//     if (a == 0) {
//         if (b != 0) {
//             root1 = -c / b;
//             printf("This is a linear equation. Root is: %.2f\n", root1);
//         } else {
//             if (c == 0) {
//                 printf("The equation is 0 = 0, which has infinite solutions.\n");
//             } else {
//                 printf("No solution exists, as the equation is invalid.\n");
//             }
//         }
//     } else {
//         discriminant = b * b - 4 * a * c;

//         if (discriminant > 0) {
//             root1 = (-b + sqrt(discriminant)) / (2 * a);
//             root2 = (-b - sqrt(discriminant)) / (2 * a);
//             printf("Roots are real and distinct:\n");
//             printf("Root 1 = %.2f\n", root1);
//             printf("Root 2 = %.2f\n", root2);
//         }

//         else if (discriminant == 0) {
//             root1 = -b / (2 * a);
//             printf("Roots are real and equal:\n");
//             printf("Root 1 = Root 2 = %.2f\n", root1);
//         }

//         else {
//             realPart = -b / (2 * a);
//             imagPart = sqrt(-discriminant) / (2 * a);
//             printf("Roots are complex and distinct:\n");
//             printf("Root 1 = %.2f + %.2fi\n", realPart, imagPart);
//             printf("Root 2 = %.2f - %.2fi\n", realPart, imagPart);
//         }
//     }

//     return 0;
// }


// Q.13>
// #include<stdio.h>
// int main() {
//     int year;
//     printf("enter the value of year: ");
//     scanf("%d", &year);
//     if(year%4 == 0) {
//        printf("leap year: %d\n",year); 
//     }else {
//     printf("not leap year: %d\n",year);
//     }
//     return 0;
// }   


// Q.14>
// #include <stdio.h>
// int main() {
//     float math, phys, chem, bios, engb, totalMarks, avePercentage;

//     printf("Enter the total marks of mathematics(out of 100): ");
//     scanf(" %f", &math);
//     printf("Enter the total marks of physics(out of 100): ");
//     scanf(" %f", &phys);
//     printf("Enter the total marks of chemistry(out of 100): ");
//     scanf(" %f", &chem);
//     printf("Enter the total marks of biology(out of 100): ");
//     scanf(" %f", &bios);
//     printf("Enter the total marks of english(out of 100): ");
//     scanf(" %f", &engb);

//     totalMarks = math + phys + chem + bios + engb;
//     avePercentage = totalMarks/500 *100;

//     if (avePercentage >=0 && avePercentage <= 27) {
//         printf("fail");
//     } else if (avePercentage >=28 && avePercentage <= 47) {
//         printf("C grade");
//     } else if (avePercentage >=48 && avePercentage <= 67) {
//         printf("B grade");
//     } else if (avePercentage >=68 && avePercentage <= 87) {
//         printf("A grade");
//     } else if (avePercentage >=88 && avePercentage <= 100) {
//         printf("O grade");
//     }else {
//         printf("Invalid mark! Please enter mark out of 100\n");
//     }
//     return 0;
// }


// Q.15>
// #include <stdio.h>
// int main() {
//     float units, bill, meterReat=50;
//     printf("Enter your unit: ");
//     scanf("%f", &units);
//     if (units <= 100) {
//         bill = units * 0.40;
//     } else if (units <= 300) {
//         bill =(100 * 0.40) + (units - 100) * 0.50;
//     } else {
//         bill =(100 * 0.40) + ((units - 100) * 0.50) + (units - 300) * 0.60;
//     }
//     bill += meterReat;
//     printf("Units Consumed: %f\n", units);
//     printf("Total bill amount: Rs.%f\n", bill);
//     return 0;
// }



// Sir-------------->>

// #include <stdio.h>
// int main() {
//     int n, i, max;
//     printf("Enter how many numbers you want to input: ");
//     scanf("%d", &n);
//     int numbers[n]; 
//     printf("Enter %d numbers: \n", n);
//     for (i = 0; i < n; i++) {
//         scanf("%d", &numbers[i]);
//     }
//     max = numbers[0];
//     for (i = 1; i < n; i++) {
//         if (numbers[i] > max) {
//             max = numbers[i];
//         }
//     }
//     printf("The largest number is: %d\n", max);
//     return 0;
// }



// #include <stdio.h>
// int main() {
//     int n, i;
//     printf("Enter how many numbers you want to input: ");
//     scanf("%d", &n);
//     int arr[n];
//     printf("Enter %d numbers: \n", n);
//     for (i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     printf("The reversed array is: \n");
//     for (i = n - 1; i >= 0; i--) {
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }



// ster print----------> ********


// #include<stdio.h>
// int main(){
//     int row;
//     printf("Enter the value of n: ");
//     scanf("%d", &row);
//     for(int i = 1; i <= row - (row*0.15); i++) {
//         for(int j = 1; j <= row - (row*0.15) ; j++) {
//             printf(" * ");
//         }
//         printf("\n");  
//     }
//     return 0;
// }
//  *  *  *  *  *  *  *  *
//  *  *  *  *  *  *  *  *
//  *  *  *  *  *  *  *  *
//  *  *  *  *  *  *  *  *
//  *  *  *  *  *  *  *  *
//  *  *  *  *  *  *  *  *
//  *  *  *  *  *  *  *  *
//  *  *  *  *  *  *  *  * 



// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d", &n);
//     for(int i = 1; i <= n; i++) {

//         for(int j = 1; j < i; j++) {
//             printf(" * ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

// * 
// * *
// * * *
// * * * *
// * * * * *
// * * * * * *
// * * * * * * *



// 1 ---------->
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d", &n);
//     for(int i = 1; i <= n; i++) {

//         for(int j = n; j >= i; j--) {
//             printf(" * ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

//  *  *  *  *  *  *  * 
//  *  *  *  *  *  *
//  *  *  *  *  *
//  *  *  *  *
//  *  *  *
//  *  *
//  *



// 2 ----------->
// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d", &n);
//     for(int i = n; i >= 1; i--) {

//         for(int j = 1; j <= i; j++) {
//             printf(" * ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

//  *  *  *  *  *  *  * 
//  *  *  *  *  *  *
//  *  *  *  *  *
//  *  *  *  *
//  *  *  *
//  *  *
//  *




// #include<stdio.h>
// int main(){
//     int n;
//     printf("Enter the value of n: ");
//     scanf("%d", &n);
//     for(int i = 1; i <= n; i++) {

//         for(int j = n; j > i ; j--) {
//             printf("   ");
//         }
//         for (int k = 1; k <= i; k++) {
//                 printf(" * ");
//         }
//         printf("\n");  
//     }
//     return 0;
// }

//              *
//           *  *
//        *  *  *
//     *  *  *  *
//  *  *  *  *  *



// #include<stdio.h>
// int main() {
//     int n = 5; 
//     for (int i = 1; i <= n; i++) {
//         for (int j = 1; j <= n - i; j++) {
//             printf("   ");
//         }
//         for (int k = 1; k <= (2 * i - 1); k++) {
//             printf(" * ");
//         }
//         printf("\n");
//     }
//     return 0;
// }

//              * 
//           *  *  *
//        *  *  *  *  *
//     *  *  *  *  *  *  *
//  *  *  *  *  *  *  *  *  *



// #include<stdio.h>
// int main(){
//     int row;
//     printf("Enter the value of n: ");
//     scanf("%d", &row);
//     for(int i = 1; i <= row; i++) {

//         for(int j = 1; j <= row-i ; j++) {
//             printf(" O ");
//         }
//         for (int k = 1; k <= (2*i)-1; k++) {
//             printf(" * ");
//         }
//         for(int j = row-i; j >= 1 ; j--) {
//             printf(" O ");
//         }
//         printf("\n");  
//     }
//     return 0;
// }

//  0  0  0  0  *  0  0  0  0  
//  0  0  0  *  *  *  0  0  0
//  0  0  *  *  *  *  *  0  0
//  0  *  *  *  *  *  *  *  0
//  *  *  *  *  *  *  *  *  *




// #include<stdio.h>
// int main() {
//     int row = 0;
//     printf("Enter the value of : ");
//     scanf("%d", &row);
//     for(int i = 1; i <= row; i++) {

//         for(int j = 1; j <= row-i ; j++) {
//             printf("   ");
//         }
//         for (int k = 1; k <= (2*i)-1; k++) {
//             printf(" * ");
//         }
//         printf("\n");
//     }
//     for(int i = 1; i <= row*0.8; i++) {

//         for(int j = 1; j <= row*0.1 ; j++) {
//             printf("   ");
//         }  
    
//         for(int j = 1; j <= row - (row*0.3) ; j++) {
//             printf(" * ");  
//         }
//          for(int j = 1; j <= row*0.37 ; j++) {
//             printf("   ");
//         }
//         for(int j = 1; j <= row - (row*0.3) ; j++) {
//             printf(" * ");  
//         } 
//         printf("\n");  
//     }
//     return 0;
// }

//                             * 
//                          *  *  * 
//                       *  *  *  *  * 
//                    *  *  *  *  *  *  * 
//                 *  *  *  *  *  *  *  *  * 
//              *  *  *  *  *  *  *  *  *  *  * 
//           *  *  *  *  *  *  *  *  *  *  *  *  * 
//        *  *  *  *  *  *  *  *  *  *  *  *  *  *  * 
//     *  *  *  *  *  *  *  *  *  *  *  *  *  *  *  *  * 
//  *  *  *  *  *  *  *  *  *  *  *  *  *  *  *  *  *  *  * 
//     *  *  *  *  *  *  *           *  *  *  *  *  *  * 
//     *  *  *  *  *  *  *           *  *  *  *  *  *  * 
//     *  *  *  *  *  *  *           *  *  *  *  *  *  * 
//     *  *  *  *  *  *  *           *  *  *  *  *  *  * 
//     *  *  *  *  *  *  *           *  *  *  *  *  *  * 
//     *  *  *  *  *  *  *           *  *  *  *  *  *  *
//     *  *  *  *  *  *  *           *  *  *  *  *  *  *
//     *  *  *  *  *  *  *           *  *  *  *  *  *  *






// <----------------Pointers-------------------->

// #include<stdio.h>
// int main() {
//     int age = 18;
//     int *ptr = &age; // * value at address   // & address of
//     int _age = *ptr;
//     printf(" Age = %d", _age);

//     // address
//     printf("%p\n", &age);
//     printf("%u\n", &age);

//     printf("%u\n", ptr);
    
//     printf("%u\n", &ptr);

//     // value
//     printf("%d\n", age);

//     printf("%d\n", *ptr);

//     printf("%d\n", *(&age));
// }



// #include<stdio.h>
// int main() {
//     int *ptr;
//     int x;

//     ptr = &x;
//     *ptr = 0;

//     printf("x = %d\n", x);
//     printf("*ptr = %d\n", *ptr);
    
//     *ptr += 5;
//     printf("x = %d\n", x);
//     printf("*ptr = %d\n", *ptr);

//     (*ptr)++;
//     printf("x = %d\n", x);
//     printf("*ptr = %d\n", *ptr);
//     return 0;
// }



// #include<stdio.h>
// int main() {
//     int i = 5;
//     int *ptr = &i;
//     int **pptr = &ptr;
//     printf("%d\n", **pptr);
// }



// #include<stdio.h>
// int main() {
//     int number = 4;
//     square(number);
//     printf("number = %d\n", number); // number = 4
//     _square(&number);
//     printf("number = %d\n", number); // number = 16
// }
// void square(int n) {
//     n = n * n;
//     printf("square = %d\n", n);
// }
// void _square(int *n) {
//     *n = (*n) * (*n);
//     printf("square = %d\n", *n);
// }



// #include<stdio.h>
// void swap(int a, int b);
// void _swap(int *a, int *b);
// int main() {
//     int x = 1, y = 2;
//     swap(x, y);
//     printf("a = %d & b = %d\n", x, y);
//     _swap(&x, &y);
//     printf("a = %d & b = %d\n", x, y);
//     return 0;
// }
// // call by value
// void swap(int a, int b) {
//     int n = a;
//     a = b;
//     b = n;
//     printf("a = %d & b = %d\n", a, b);
// }
// // call by reference
// void _swap(int *a, int *b) {
//     int n = *a;
//     *a = *b;
//     *b = n;
//     printf("a = %d & b = %d\n",*a, *b);
// }




// find the same output---->

// #include<stdio.h>
// void printAdress(int n);
// void _printAdress(int *n);
// int main() {
//     int n = 4;

//     printAdress(n);
//     printf("adress of n is : %u\n", &n); // don't same output 
    
//     _printAdress(&n);
//     printf("adress of n is : %u\n", &n); // same output

//     return 0;
// }
// // call by value
// void printAdress(int n) {
//     printf("adress of n is : %u\n", &n);
// }
// // call by reference
// void _printAdress(int *n) {
//     printf("adress of n is : %u\n", n);
// }



// #include<stdio.h>
// void doWark(int a, int b, int *sum, int *prod, int *avg);
// int main() {
//     int a = 3, b = 5;
//     int sum, prod, avg;
//     doWark(a, b, &sum, &prod, &avg);
//     printf("sum = %d, prod = %d, avg = %d\n", sum, prod, avg);
//     return 0;
// }
// void doWark(int a, int b, int *sum, int *prod, int *avg) {
//     *sum = a+b;
//     *prod = a*b;
//     *avg = (a+b)/2;
// }





// <--------arrys----------> 

// #include<stdio.h>
// int main() {
//     int marks[3];
//     printf("Enter the marks of phy: ");
//     scanf("%d", &marks[0]);

//     printf("Enter the marks of chem: ");
//     scanf("%d", &marks[1]);

//     printf("Enter the marks of math: ");
//     scanf("%d", &marks[2]);

//     printf("phy = %d\nchem = %d\nmath = %d\n", marks[0], marks[1], marks[2]);

//     return 0;
// }


// write a program to enter price of 3 items & print their final cost with gst. 
// #include<stdio.h>
// int main() {
//     float price[3];
//     printf("Enter the 1st Price: ");
//     scanf("%f", &price[0]);

//     printf("Enter the 2nd Price: ");
//     scanf("%f", &price[1]);

//     printf("Enter the 3rd Price: ");
//     scanf("%f", &price[2]);

//     price[0] -= price[0]*0.18;
//     price[1] -= price[1]*0.18;
//     price[2] -= price[2]*0.18;

//     printf("1st price = %f\n2nd price = %f\n3rd price = %f\n", price[0], price[1], price[2]);

//     return 0;
// }



// case:1  (int is 4bytes)
// #include<stdio.h>
// int main() {
//     int age = 18;
//     int *ptr = &age;

//     printf("%u\n", ptr);
//     ptr++;
//     printf("%u\n", ptr);
//     ptr--;
//     printf("%u\n", ptr);
    
//     return 0;
// }


// case:2  (float is 4bytes)
// #include<stdio.h>
// int main() {
//     float price = 100.00;
//     float *ptr = &price;

//     printf("%u\n", ptr);
//     ptr++;
//     printf("%u\n", ptr);
//     ptr--;
//     printf("%u\n", ptr);

//     return 0;
// }


// case:3  (char is 1bites)
// #include<stdio.h>
// int main() {
//     char star = '*';
//     char *ptr = &star;

//     printf("%u\n", ptr);
//     ptr++;
//     printf("%u\n", ptr);
//     ptr--;
//     printf("%u\n", ptr);

//     return 0;
// }


// #include<stdio.h>
// int main() {
//     int aadhar[5];
//     int *ptr = &aadhar[0];
//     // input
//     for(int i = 0; i < 5; i++) {
//         printf("%d index :", i);
//         scanf("%d", (ptr+i));
//     }
//     // output
//     for (int i = 0; i < 5; i++) {
//         printf("%d index = %d\n", i, aadhar[i]);
//     }
//     return 0;
// }



// #include<stdio.h>
// void printNumber(int arr[], int n);
// int main() {
//     int arr[] = {1, 2, 3, 4, 5, 6, 7};
//     printNumber(arr,5);
//     return 0;
// }
// void printNumber(int arr[], int n) {
//     for (int i = 0; i < n; i++) {
//         printf("%d\t",arr[i]);
//     }
//     printf("\n");
// }


// #include<stdio.h>
// void printNumber(int *arr, int n);
// int main() {
//     int arr[] = {1, 2, 3, 4, 5, 6, 7};
//     printNumber(arr,5);
//     return 0;
// }
// void printNumber(int *arr, int n) {
//     for (int i = 0; i < n; i++) {
//         printf("%d\t",arr[i]);
//     }
//     printf("\n");
// }



// #include<stdio.h>
// int main() {
//     int marks[2][3];
//     marks[0][0] = 90;
//     marks[0][1] = 80;
//     marks[0][2] = 70;

//     marks[1][0] = 95;
//     marks[1][1] = 85;
//     marks[1][2] = 75;

//     printf("%d",marks[0][1]);
//     return 0;
// }



// find total odd number in arry---------->
// #include<stdio.h>
// int countOdd(int arr[], int n);
// int main() {
//     int arr[] = {1, 2, 3, 4, 5, 6, 7};
//     countOdd(arr,7);
//     return 0;
// }
// int countOdd(int arr[], int n) {
//     int count = 0;
//     for (int i = 0; i < n; i++) {
//         if (arr[i] % 2 != 0) {
//             count++;
//         }
//     }
//     printf("Total odd number in arr: %d", count);
// }


// #include<stdio.h>
// int main() {
//     int arr[] = {1, 2, 3, 4, 5};
//     printf("%d\n",*(arr+2));
//     printf("%d\n",*(arr+5));
//     return 0;
// }



// revars in arry[1  2  3  4] ----> arr[4  3  2  1]
// #include<stdio.h>
// int main() {
//     int n = 10, arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
//     for (int i = 0; i < 10/2; i++) {
//         int fastVal = arr[i];
//         int lastVal = arr[n-i-1];
//         arr[i] = lastVal;
//         arr[n-i-1] = fastVal;
//     }
//     for (int i = 0; i < n; i++) {
//         printf("%d\t",arr[i]);
//     }
//     return 0;
// }



// fibonacci number 1, 2, 3, 5, 8, 13, 21 . . . . .
// #include<stdio.h>
// int main() {
//     int n;
//     printf("enter the value of n: ");
//     scanf("%d", &n);
//     int fib[n];
//     fib[0] = 0;
//     fib[1] = 1;

//     for (int i = 2; i < n; i++) {
//         fib[i] = fib[i-1] + fib[i-2];
//         printf("%d\t", fib[i]);
//     }
//     return 0;    
// }



// tabile print 2D arry
// #include<stdio.h>
// int main() {
//     int n, m=10;
//     printf("enter the value of n: ");
//     scanf("%d", &n);
//     int arr[n][m];

//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             arr[i][j] = (i+1)*(j+1);
//             printf("%d\t", arr[i][j]);
//         }
//         printf("\n");
//     }
//     return 0;    
// }



// #include<stdio.h>
// void printString(char arr[]);

// int main() {
//     char fastName[] = "Sadikul";
//     char lastName[] = "Seikh";
//     printString(fastName);
//     printString(lastName);
//     return 0;
// }
// void printString(char arr[]) {
//     for (int i = 0; arr[i] != '\0'; i++) {
//         printf("%c", arr[i]);
//     }
//     printf("\n");
// }



// full name print------->
// #include<stdio.h>
// int main() {
//     char fastName[50];
//     char lastName[50];
//     printf("Enter fast your name: ");
//     scanf("%s", fastName);
//     printf("Enter last your name: ");
//     scanf("%s", lastName);
//     printf("Your name is: %s %s", fastName, lastName);
//     return 0;
// }


// full name print------->
// #include<stdio.h>
// int main() {
//     char fullName[100];
//     printf("Enter your full name: ");
//     gets(fullName);
//     printf("Your name is: %s", fullName);
//     return 0;
// }


// full name print------->
// #include<stdio.h>
// int main() {
//     char fullName[100];
//     printf("Enter your full name: ");
//     fgets(fullName, 100, stdin);
//     printf("Your name is: %s", fullName);
//     return 0;
// }


// #include<stdio.h>
// int main() {
//     char *canChange = "Hello World" ;
    
//     // fgets(fullName, 100, stdin);
//     printf("Your name is %s\n", canChange);
//     canChange = "Hello";
//     printf("Your name is %s\n", canChange);
//     return 0;
// }



// Error : array is not change
// #include<stdio.h>
// int main() {
//     char canNotChange[] = "Hello World" ;
    
//     // fgets(fullName, 100, stdin);
//     printf("Your name is %s\n", canChange);
//     canNotChange = "Hello";
//     printf("Your name is %s\n", canChange);
//     return 0;
// }



// Leanth count ----------->
// #include<stdio.h>
// int main() {
//     char name[100];
//     int count = 0;
//     printf("Enter your name: ");
//     fgets(name, 100, stdin);
//     for(int i = 0; name[i+1] != '\0'; i++) {
//         count++;
//     }
//     printf("Length is: %d",count);
//     return 0;
// }


// library function : langth count ---------->
// #include<stdio.h>
// #include<string.h>
// int main() {
//     char name[] = "Sadikul Seikh";
//     int langth;
//     langth = strlen(name); // library function
//     printf("Langth = %d", langth);
//     return 0;
// }


// library function : change string
// #include<stdio.h>
// #include<string.h>
// int main() {
//     char newStr[] = "newStr",oldStr[] = "oldStr";
//     strcpy(newStr, oldStr); // library function
//     printf("newStr[] = %s", newStr);
//     return 0;
// }


// library function : two string concatenation
// #include<stdio.h>
// #include<string.h>
// int main() {
//     char newStr[] = "Hello ",oldStr[] = "baby";
//     strcat(newStr, oldStr); // library function
//     printf("newStr[] = %s", newStr);
//     return 0;
// }


// library function : askay value 
// #include<stdio.h>
// #include<string.h>
// int main() {
//     char fastStr[] = "A";
//     char sectStr[] = "B";
//     printf("%d", strcmp(fastStr, sectStr)); // library function
//     return 0;
// }



// Qs.50) Take a string input from the using %c.
// #include<stdio.h>
// #include<string.h>
// int main() {
//     char str[100];
//     char ch;
//     int i = 0;
//     printf("enter your name: ");
//     while(ch != '\n') {
//         scanf("%c", &ch);
//         str[i] = ch;
//         i++;
//     }
//     str[i] = '\0';
//     puts(str);
//     return 0;
// }



// Qs.51)Find the salted form of a password entered by user if the salt is "123" & added at the end.
// #include<stdio.h>
// #include<string.h>
// int main() {
//     char password[100] , salt[] = "123";
//     printf("Enter your password: ");
//     scanf("%s", &password);
//     strcat(password, salt);
//     printf("New password = %s", password);
//     return 0;
// }


// Qs.52)Write a function named slice, which takes a string & returns a sliced string form index n to m
// #include<stdio.h>
// #include<string.h>
// void slice(char str[], int n, int m);
// int main() {
//     char str[] = "SadikulSeikh";
//     slice(str, 3, 6);
// }
// void slice(char str[], int n, int m) {
//     char newStr[100];
//     int j = 0;
//     for (int i = n; i <= m; i++, j++) {
//         newStr[j] = str[i];
//     }
//     newStr[j] = '\0';
//     puts(newStr);
// } 


// count vowal---------->
// #include<stdio.h>
// int main() {
//     char word[100];
//     int vowalCount = 0;
//     printf("Enter word: ");
//     scanf("%s", &word);
//     for (int i = 0; word[i] != '\0'; i++) {

//         if (word[i] == 'a' || word[i] == 'e' || word[i] == 'i' || word[i] == 'o' || word[i] == 'u'
//         || word[i] == 'A' || word[i] == 'E' || word[i] == 'I' || word[i] == 'O' || word[i] == 'U') {

//             vowalCount++;
//         }
//     }
//     printf("Tolal vowal = %d", vowalCount);
//     return 0;
// }


// count Vowal, Consonent & Leanth  ---------->
// #include<stdio.h>
// int main() {
//     char word[100];
//     int vowalCount = 0, constCount = 0, leanth = 0;
//     printf("Enter word: ");
//     scanf("%s", &word);
//     for (int i = 0; word[i] != '\0'; i++) {
//         leanth++;
//         if (word[i] == 'a' || word[i] == 'e' || word[i] == 'i' || word[i] == 'o' || word[i] == 'u'
//             || word[i] == 'A' || word[i] == 'E' || word[i] == 'I' || word[i] == 'O' || word[i] == 'U') {

//             vowalCount++;
//         }
//     }
//     constCount = leanth - vowalCount;
//     printf("Tolal vowal = %d\n", vowalCount);
//     printf("Tolal Consonent = %d\n", constCount);
//     printf("Tolal Leanth = %d\n", leanth);
//     return 0;
// }


// Find character------->
// #include<stdio.h>
// int main() {
//     char word[100];
//     char ch;
//     int count = 0;
//     printf("Enter word: ");
//     scanf("%s", word);
//     printf("Enter find your charater: ");
//     scanf(" %c", &ch);

//     for (int i = 0; word[i] != '\0'; i++) {
        
//         if(word[i] == ch) {
//             count++;
//         }
//     }
//     if (count > 0) {
//             printf("Character '%c' is present : %d times", ch, count);
//         }else {
//             printf("Character '%c' is NOT present!", ch); 
//         } 
//     return 0;
// }









// #include<stdio.h>
// #include<string.h>

// struct student {
//     int roll;
//     float cgpa;
//     char name[100];
// };
// int main() {
//     struct student s1;
//     s1.roll = 2520048;
//     s1.cgpa = 9.2;
//     strcpy(s1.name, "Sadikul");

//     printf("student name = %s\n", s1.name);
//     printf("student roll no = %d\n", s1.roll);
//     printf("student cgpa = %f\n", s1.cgpa);

//     struct student s2;
//     strcpy(s2.name,"Ayan");
//     s2.roll = 2520005;
//     s2.cgpa = 9.1;

//     printf("student name = %s\n", s2.name);
//     printf("student roll no = %d\n", s2.roll);
//     printf("student cgpa = %f\n", s2.cgpa);

//     struct student s3;
//     strcpy(s3.name,"Aziz");
//     s3.roll = 2520034;
//     s3.cgpa = 8.4;

//     printf("student name = %s\n", s3.name);
//     printf("student roll no = %d\n", s3.roll);
//     printf("student cgpa = %f\n", s3.cgpa);
// };


// #include<stdio.h>
// #include<stdio.h>
// struct student {
//     char name[100];
//     int roll;
//     float cgpa;
// };
// int main() {
//     struct student cse[100];
//     cse[0].roll = 1664;
//     cse[0].cgpa = 9.2;
//     strcpy(cse[0].name, "Sadikul");
//     printf("Student Name = %s\n", (cse[0].name));
//     printf("Stdent Roll = %d\n", cse[0].roll);
//     printf("Stdent cgpa = %f\n", cse[0].cgpa);

//     return 0;
// }


// #include<stdio.h>
// #include<string.h>
// struct student {
//     char name[100];
//     int roll;
//     float cgpa;
// };
// int main() {
//     struct student s1 = {"Sadikul", 2520048, 9.4};
//     printf("student name = %s\n",s1.name);
//     printf("student roll = %d\n",s1.roll);
//     printf("student cgpa = %f\n",s1.cgpa);
// }
