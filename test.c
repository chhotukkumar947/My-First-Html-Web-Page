// : (for single line comment out use this - //) (for multiple line comment out use this - /**/)
/*
#include<stdio.h>
int main(){
    printf("hello world");
    return 0;
}
*/

/*
#include<stdio.h>
int main(){
    int b;
      int *a;
      b = 20;
      a = &b;
     printf("the value of b is %d\n",b);
     printf("the address of b is %d\n",a);

}
*/



#include<stdio.h>

int add(int a, int b){
    return a + b;
}
int main(){
   int tem ;
   tem = add(20,30);
   printf("the sum of 20 and 30 is %d\n",tem);
   return 0;

}   



/*

#include<stdio.h>
int main(){
    int i,j,k;
    //printf (" enter the no of rows");
    //scanf("%d",&j);
    for(i = 0; i <= 5; i ++){

        for (j=0; j<=i; j++){
        
          for (k=0; k<=i; k++){
                 printf("*");       

           }           
        }
           printf("\n");
    }
 return 0;
}

*/



/*
#include<stdio.h>
int main(){ 

    char happy[]= "larning code";
  
    
    char *name;
    int a = 20;
    int *ptr;
    ptr = &a;


    name = "chhotu kumar saw";
    printf("my name is %s\n",name);
    printf("my name is %c\n",happy);
    printf("the value of a : %d\n",a);
    printf("the memorry adress for a is %d\n",ptr);
    return 0;
}

*/

/*    
//function
#include<stdio.h>

int add(int a, int b){

   return a + b;

};
int main(){
  int temp;
  temp = add (20,30);
  printf("the sum of 20 and 30 is %d",temp);
  return 0;
}

*/
/*
// function

#include<stdio.h>
int add(int a, int b){
 return a + b ;
};
int main(){
    int temp = add(30,40);
    printf("the sum of 30 and 40 is : %d\n",temp);
    return 0;
}

*/
/*
// string printing 
// Rule : 1
#include<stdio.h>
int main(){
       char name[6] = {'m','a','n','g','o'};
       printf("the char value is : %s",name);
return 0;
}
*/

/*
// Rule 2 :
#include<stdio.h>
int main(){
     char name[20] = {'x','d','d',};
    // name = "dgcfkjhdsghflsdkjhl";
        printf("enter your name :");
       // scanf("%s",&name);
       printf("My name is : %s",name);
return 0;
}
*/
/*
// Role : 3
#include<stdio.h>
int main(){
    char apr[] =" I am going to market to bring some vegetables :" ;
    printf("The string value is : %s",apr);
}

*/

/*

//structure

#include<stdio.h>
struct student{
   char *name;
   int roll_no;
   float marks;
};
int main(){
    struct student s;
    s.roll_no = 35;
    s.name = "chhotu";
    s.marks = 524.214;
    printf("name is %s\n",s.name);
    printf("roll no is %d\n",s.roll_no);
    printf("marks is %f\n",s.marks);
return 0;
}
*/


/*
// star pattern printing

#include<stdio.h>
int main(){

 int i, j, k;
 printf("enter a number to print star pattern\n");

for(i = 0; i<=5; i++){
 // for(j = 0; j<=i; j++){

     printf("******");
  //}
         printf("\n");
}
return 0;
}

*/

/*

#include<stdio.h>
int main(){
    printf("hello world\n");
    printf("hello world\n");
    printf("hello world\n");
    return 0;
}

*/


/*

// function in c function call, function declaration, function arguments

#include<stdio.h>
void show(){

    printf("helllo guys! how are you\n");
    int a, b, c;
    a = 10, b = 20;
    c = a + b;
    printf("the sum of a and b is %d\n",c);
}
void def(){

    printf("welcome to India\n");
}
void name(){

    printf("every one tell your name\n");
}
int main(){

    show();
    name();
    return 0;
}

*/
/*
#include<stdio.h>

int add(int a, int b){

    return a + b;
}
int main(){

    int result = add(10,20);
    printf("the sum of 10 and 20 is %d",result);
return 0;
}

*/

/*

// function

#include<stdio.h>
int add (int a, int b){
    return a + b;
}

int sub (int a, int b){
    return a - b;
}

int div (int a, int b){
    return a / b;
}

int mult (int a, int b){
    return a * b;
}
int main(){
       //char word = 'a';
      //printf("the character value is %c\n",word);
       printf("ths SUM, SUB, DIV, MULT of 3 and 5 are as follows\n");
       int p = add(5,3); 
       printf("the addition is %d\n",p);
       int q = sub(5,3);
       printf("the subtraction is %d\n",q);
       int r = div(5,3);
       printf("the division is %d\n",r);
       int s = mult(5,3);
       printf("the multiplication is %d\n",s);
       return 0;
}

*/

/*

// pointer

#include<stdio.h>
int main(){
    int a, b, c;
    int *ptr, *qws;

    a = 2;
    ptr = &a;
    b = 35;
    qws = &b;

    printf("the value a is : %d\n",a);
    printf("the address of a is %d\n",ptr);
    printf("the value b is : %d\n",b);
    printf("the address of a is %d\n",qws);
    
   
    printf("the address at ptr is : %ptr", (void*)&a);
    return 0;
}

*/


/*

// Switch case statement      switch statement 

#include<stdio.h>
int main(){

int a, b, c;
printf("enter any no from 1 to 7 to check days name :");
scanf("%d",&a);
switch (a)
{
case 1:
    printf("MONDAY");
    break;
case 2:
    printf("TUESDAY");
    break;
case 3:
    printf("WEDNESDAY");
    break;
case 4:
    printf("THURSDAY");
    break;
case 5:
    printf("FRIDYA");
    break;
case 6:
    printf("SATURDAY");
    break;
case 7:
    printf("SUNDAY");
    break;

default:
    printf("invalid day no");
    break;
}
return 0;
}


*/







/*

#include<stdio.h>

int add(int a, int b){
    printf("printfing the sum of two no");
    return a + b;
}
int main(){

    int result = add(10,20);
    printf("the sum of 10 and 20 is %d",result);
return 0;
}

*/

/*
//swapping of number
#include<stdio.h>
int main(){

    int a = 10, b = 20, temp;
    printf("Before swapping the value is a = %d, b = %d\n",a,b);
    printf("After swapping "); 
    temp = a;
    a = b;
    b = temp;
    printf(" a = %d, b = %d\n",a,b);  

}
*/


/*
// star printfing
#include<stdio.h>
int main(){

   int i,j;
   printf("printfing of star\n");
   for (i = 0; i <= 10; i++){
    for(j = 0; j<=i; j++){
            printf("*");
   }
   printf("\n");
}
return 0;

}

*/


/*
// break statement
#include<stdio.h>
int main(){

    int i;
    for (i=0; i<=5; i++){
        if(i==3){
            break;
        }
        printf("%d\n",i);
    }  
return 0;                                                         
}
*/



/*

// continue statement

#include<stdio.h>
int main(){

    int i;
    for (i=0; i<=5; i++){
        if(i==3){
           continue;
        }
        printf("%d\n",i);
    }  
return 0;                                                         
}

*/

// Addition of two number

/*
#include<stdio.h>
int main(){
printf("1w world\n");
int a, b, c;
printf("enter a number\n");
printf("%d",&a);
printf("enter second number\n");
printf("%d",&b);
c = a + b;
printf("the result is %d\n",c);
printf(" Rahul is a good boy\n");
printf(" He is the student of class Ix\n");
printf(" He will be punished for his mistake\n");
return 0;

}
*/
// variables

//local variables
/*
#include<stdio.h>
void display(){
    int a =25;
    printf("display : %d",a);
}
int main(){

int speed =20;
    printf("speed is %d\n",speed);
    display();
}

*/



// Global variable

/*
#include<stdio.h>
int a = 30;
void fun(){
    printf("1 everyone:");
}
int main(){

    printf("the value of a is %d\n",a);
    fun();

    int a = 10, b = 20, c;
    c = a + b;
    printf("the value of c is %d\n",c);
    fun("\n");
        fun("\n");
            fun("\n");
                fun("\n");
                    fun("\n");
    
    return 0;
}
*/
// static variable
//static variable is ony initialized once and its value is preserved until the end of the program
/*
#include<stdio.h>
void counter(){
    static int count = 30;
    printf("the value of count is : %d",count);
}

int main(){
  //   printf("1 world");
    counter();
    return 0;
}
*/


/*
#include<stdio.h>
int main(){

int a, b, c;
printf("1 world");
switch 

}*/

// Control Flow Statemenmt 

//1. Descsion making statement


// If-statement 

/*
#include<stdio.h>
int main(){
    int marks;
    marks>=30;
    if(marks = 40){ 
    printf("you are PASS");
    }
return 0;
}
  */  
/*

// if-else statement
#include<stdio.h>
int main(){
int a;
printf("enter your age");
printf("%d",&a);
if (a>=18){
    printf("you are eligible for vote"); 
}
else {
    printf("you are not eligible for vote");
}
return 0;
}
*/

//if - else ladder 
/*
#include<stdio.h>
int main() {
    int marks;

    printf("Enter your marks: ");
    printf("%d", &marks);

    if (marks >= 90) {
        printf("Grade A");
    }
    else if (marks >= 75) {
        printf("Grade B");
    }
    else if (marks >= 60) {
        printf("Grade C");
    }
    else if (marks >= 40) {
        printf("Grade D");
    }
    else {
        printf("Fail");
    }

    return 0;
}
*/
/*
// switch statement
#include<stdio.h>
int main(){
    int day = 3;
        switch(3){
        case 1:
        printf("MONDAY");
        break;
        case 2:
        printf("TUESDAY");
        break;
        case 3:
        printf("WEDNESDAY");
        break;
        case 4:
        printf("THURSDAY");
        break;
        case 5:
        printf("FRIDAY");
        break;
        case 6:
        printf("SATURDAY");
        break;
        case 7:
        printf("SUNDAY");
        break;
    }
}

*/


// Loop statement

// for loop
/*
#include<stdio.h>
int main(){
    int a,b,c;
    a = 1;
    printf("printfing no from 1 to 10\n");
    for(a=1; a<=10; a++){
              printf("%d",a);
    }
      return 0;
}

*/
/*
//while loop
#include<stdio.h>
int main(){
    int a = 1;
    while(a<=10){
         printf("hello world\n",a);
         printf("\n");
         a++;
    }
    return 0;
}
    
*/

/*

// do while loop
#include<stdio.h>
int main(){
    int a = 1;
   do{
    printf("happy durga puja\n");
    printf("it comes in month of October every year\n");
    printf("this is a very big festival for an Indian\n");
   // printf("\n");
    a++;
   } while(a<=5);
    return 0;
}
*/

//Jumping statement
// break statement
/*
#include<stdio.h>
int main(){
   int i;
   for(i=1; i<=5; i++){
       if( i==3 ){
          break;
       }
        printf("hello world\n");
    }
    return 0;
}
*/    


/*
// continue statement

#include<stdio.h>
int main(){
   int i;
   for(i=1; i<=5; i++){
       if( i==3 ){
         continue;
       }
        printf("hello world\n");
    }
    return 0;
}
*/  

//retrn function
/*
#include<stdio.h>
int add(){
    int a = 10 , b = 20;
    return a + b;
}
int main(){
   int result = add ();
    printf("the sum is %d",result);
    return 0;
}
*/
// call by value

/*
#include<stdio.h>
void swap(int a, int b){
    printf(a,b)
}
int main(){
    printf("hello world");
    return 0;
}

*/
/*
// Array example, 1-D array
#include<stdio.h>
int main(){
    int arr[5] = {10,20,30,40,50};  //  indexing will start from 0,1,2,3,4,5
    int i;
    for(i= 0; i<=4; i++){

        printf("%d",arr[i]);   // will pass the index
        printf("\n");
    }
    return 0;
}

*/






/*

// structure & union example - 1
#include<stdio.h>
struct student{
    int roll;
    char *name; 
    float marks;
};
int main(){

    struct student s;      //structure variable declaration
    s.roll = 259; s.name = "anshu"; s.marks = 67.65;
    printf("Name - %s\n",s.name);
    printf("Roll - %d\n",s.roll);
    printf("Marks -  %f\n",s.marks);
    return 0;
}
*/

/*
// structure example - 2
#include<stdio.h>
struct employee {
    char *name;
    char *job_role;
    int employee_id;
    float salary;
};
int main(){
    struct employee p;     //union variable declaration 
    p.name = "Happy";
    p.job_role = "software_engineer";
    p.employee_id = 2002;
    p.salary = 24000.000;
    printf("Employee name is : %s\n",p.name);
    printf("Employee ID is : %d\n",p.employee_id);
    printf("Employee job_role  is : %s\n",p.job_role);
    printf("Employee salary is : %f\n",p.salary);
return 0;
}

*/


//data type printf
/*
// int, float, char, string, double, string
#include<stdio.h>
int main(){
    int a = 35;
    float b = 637.763;
    char c = 'A';
    double e  = 7887.7868;
    char name []= "sonali is good girl ";
        printf("the int value is : %d\n",a);
        printf("the float value is : %f\n",b);
        printf("the char value is : %c\n",c);
        printf("the string value is : %s\n",name);
        printf("the double value is : %f\n",e);
        printf("the double value is : %4f\n",e);
        printf("the double value is : %.4f\n",e);
      
    return 0;
}   
*/

// string, char declaration and initiallization
/*
// string and char bothe are different, let we understand
#include<stdio.h>
int main(){

    char name = 'A';                                  // char
    char mail[]= "chhotu@gmail.com";                  // string
    char letter[10]= {'a','b','c','d','e'};          // string with initiallized value
    char mad[]= "welcome to earth : the world is very beautiful"; 
    printf("the char value is : %c\n",name);
    printf("the string value is : %s\n",mail);
    printf("the string value is : %s\n",letter);
    printf("the string value is : %s\n",mad);
    return 0;

}

*/
// pointer example
/*
#include<stdio.h>
int main(){

    // syntacx
    // data_type *ptr;

    int *ptr;
    int *abc;
    int a = 10;
    int b = 400;
    ptr = &a;
    abc = &b;
    printf("the value of a is : %d\n",a);
    printf("the address of a is %d\n",ptr);
    printf("the address of b is %d\n",abc);
return 0;

}
*/

// swapping of two numbers

/*#include<stdio.h>
int main(){
    int x,y,z;
    int temp;
    printf("enter a number"); 
    scanf("%d",x);
    printf("enter the second number");
    scanf("%d",y);
    int tep = x;
    x = y;
    y = temp;
    return 0;                                  
}*/




/*
#include<stdio.h>
int main(){

int x = 10, y = 20, temp;
temp = x;
x = y;
y = temp;
printf("x = %d",x);
printf("y = %d",y);
return 0;
}

*/
