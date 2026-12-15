#include <stdio.h>

int main() 
 int d, m, y, nhuan, songay;
 scanf ("%d%d%d", %d, %m, %y);
 if (y % 400 == 0) {
   nhuan = 1 ;
 }else if (y % 100 == 0) {
   nhuan = 0;
 }else if (y % 4 == 0) {
   nhuan = 1;
 }else{
   nhuan = 0;
 }
   if(m == 2 && nhuan == 1){
     songay = 29;
   }else if(m == 2){
     songay = 28;
   }else if(m == 4 || m == 6 || m == 9 || m == 11){
     songay = 30;
   }else if (m >= 1 && m <= 12){
     songay = 31;
   }else{
     songay = 0;
   }
 if(y >= 1 && d<= 1 && d <= songay){
   printf("VALID\n");
 }else{
   printf("INVALID\n")
 }
  return 0;
}