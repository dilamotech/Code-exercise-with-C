 #include<stdio.h>
 #include<stdbool.h>
 int main () {

	 // ternary operator ? = shortand for if-else statements
	 // (condition) ? value_if_true : value_if_false;
         /*  
	 bool isOnline = true;

	 printf("%s",(isOnline) ? "online" : "offline");
	 
	 int number = 8;
	 printf("%d is %s",number,(number % 2 == 0) ? "even":"odd");
                 

	 int age = 21;

	 printf("%s",(age > 18) ? "adult" : "child"); */

	 int hours = 12;
	 int minutes = 30;
         char *meridiem = (hours < 12) ? "AM":"PM";

	 printf("%02d:%02d %s", hours, minutes,meridiem);
	 return 0;

 }
