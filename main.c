#include <stdio.h>

int main() {
 int k;
  scanf("%d", &k);
  long long tien;
  if(k<=50){
    tien = k * 1678LL;
  }else if (k <= 100){
    tien = 83900 + (k-50) * 1734LL;
  }else if (k <= 200){
    tien = 170600 + (k-100) * 2014LL;
  }else if(k <= 300){
    tien = 372000 + (k-200) * 2536LL;
  }else if(k <= 400){
    tien = 625600+ (k-300) * 2834LL;
  }else{
      tien = 909000 + (k-400) * 2927LL;
  } printf ("%lld\n", tien);
  return 0;
}