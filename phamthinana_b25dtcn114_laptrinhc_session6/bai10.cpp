#include<stdio.h>
int main (){
	int n, reversed=0,i;
	printf("Enter n : ");
	scanf("%d",&n);
	while(n>0){
		i = n%10;
		reversed = reversed *10 + i;
		n/=10;
	}
	while(reversed>0){
		i=reversed%10;
		printf("%d\t",i);
		reversed/=10;
	}
	return 0;
}
