#include <stdio.h>

int main() {
  int n, a;
  int duong=0, am=0, khong=0;
  scanf("%d",&n);
  for(int i=0; i<0; i++){
   scanf("%d", &a);
  if(a>0){
    duong++;
  }else if(a<0){
    am++;
  }else{
    khong++;
    }
  }
  printf("%d %d %d", duong, am, khong);
  return 0;
}