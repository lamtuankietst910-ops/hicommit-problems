#include <stdio.h>
int increase( int x,int k)
{
 return x+k; 
}
int main() {
  int x, k;
  scanf("%d",&x);
  scanf("%d",&k);
  printf("%d %d",x,increase(x,k));
  return 0;
}
