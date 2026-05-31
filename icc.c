#include <stdio.h>

int main() {
    int n,q,t=0,s=0,nf;
	
	scanf("%d",&n);
	for(int i=1;i<n;i++){

		scanf(" %d",&q);
		t+=q;

	}
	for(int j=1;j<=n;j++){
		s+=j;
	}
	nf=s-t;
	printf("%d\n",nf);

	/*int n=3,*p=&n,k=2,*q;
	*(p+1)=k;
	printf("%d\n",*(p+1));*/


    return 0;
}