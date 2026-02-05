#include<stdio.h>
#include<conio.h>
void main(){
int n,i,j,a[10],key,gap;
clrscr();
printf("enter the size:");
scanf("%d",&n);
printf("enter the elements:");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
for(gap=n/2;gap>0;gap=gap/=2)
{
for(i=gap;i<n;i++)
{
key=a[i];
for(j=i;j>=gap&&a[j-gap]>key;j=j-gap)
{
a[j]=a[j-gap];
}
a[j]=key;
}
}
printf("Sorted array:\n");
for(i=0;i<n;i++)
printf("%d",a[i]);
getch();
}