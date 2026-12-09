#include <stdio.h>

int main() {
 int k;
  if (scanf("%d" , &k) !=1) ;
  long long tong_tien = 0;
  if(k<=50){
    tong_tien = 1LL * k * 1678;
  }
  else if (k <= 100){
    tong_tien = 50LL * 1678 + 1LL * (k-50)*1734;
  }
  else if (k <= 200){
    tong_tien = 50LL * 1678 + 50LL * 1734 + 100LL * (k-100) * 2014;
  }
  else if (k <= 300){
    tong_tien = 50LL * 1678 + 50LL * 1734 + 100LL * 2014 + 100LL * (k-200) * 2536;
  }
  else if (k <= 400){
    tong_tien = 50LL * 1678 + 50LL * 1734 + 100LL * 2014 + 100LL * 2536 + 100LL * (k-300) * 2834;
  }
  else {
      tong_tien = 50LL * 1678 + 50LL * 1734 + 100LL * 2536 + 100LL * 2834 + 2927LL * (k-400);
  }
  printf ("%d",tong_tien);
  }

  return 0;
}