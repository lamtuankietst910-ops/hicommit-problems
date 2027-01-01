#include <stdio.h>
increase(int x, int k);
int main() {
  int x, k;
  scanf("%d",&x);
  scanf("%d",&k);
  printf("%d %d",x,increase(x,k));
  return 0;
}
increase(int x,int k)
{
 return x+k; 
}