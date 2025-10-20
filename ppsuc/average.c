#include<stdio.h>
int main()
{
  int tel,hin,math,eng,sci,total;
  float average;
  printf("enter the values of tel,hin,math,eng,sci:");
  scanf("%d%d%d%d%d",&tel,&hin,&math,&eng,&sci);
  printf("tel=%d,hin=%d,math=%d,eng=%d,sci=%d",tel,hin,math,eng,sci);
  total=tel+hin+math+eng+sci;
  printf("\ntotal=%d",total);
  average=total/5;
  printf("\naverage=%.2f",average);
}

