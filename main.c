#include <stdio.h>
increase(int x, int k);
int main() {
  int x, k;
  scanf("%d",&x);
  scanf("%d",&k);
  int tong;
  tong = x + k;
  printf("%d %d",x,tong);
  return 0;
}