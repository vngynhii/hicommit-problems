#include <stdio.h>

int main() {
  int n, i;
  scanf("%d", &n);
  if (n<2){
    printf("NO");
  }else{
    for(i=2;i*i<=n;i++){
      if (n%i==0){
        break;
      }
    }
  if(i*i>n){
    printf("YES");
  }else{
    printf("NO");
  }
  }
  return 0;
}