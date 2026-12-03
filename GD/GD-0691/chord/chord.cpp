#include<bits/stdc++.h>
#define i8 __int128
const i8 I=1;
using namespace std;
i8 ce(i8 x,i8 y){
	if(x%y==0)return x;
	return (x/y+1)*y;
} 
i8 cl(i8 x,i8 y){
	if(x%y==0)return x;
	return x/y+y;
}
void write(i8 x){
	if(x==0)return;
	write(x/10);
	int d=x%10;
	printf("%d",d);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	long long C,T;
	scanf("%lld%lld",&C,&T);
	while(T--){
		long long a,b;
		scanf("%lld%lld",&a,&b);
		if(a>b)swap(a,b);
		if(a==b){
			printf("%lld\n",b);
			continue;
		}
		i8 res=a*b,ab=abs(b-a);
		for(i8 x=1;x*x<=ab;x++){
			if(ab%x==0){
				i8 xr=x;
				i8 k1=ab/xr;
				for(i8 d=1;d*d<=k1;d++){
					if(k1%d==0){
						i8 dr=d;
						i8 k2=ce(cl(a,xr),dr);
						res=min(res,(k2+k1)*k2*xr/dr);
						dr=k1/d;
						k2=ce(cl(a,xr),dr);
						res=min(res,(k2+k1)*k2*xr/dr);
					}
				}
				swap(xr,k1);
				for(i8 d=1;d*d<=k1;d++){
					if(k1%d==0){
						i8 dr=d;
						i8 k2=ce(cl(a,xr),dr);
						res=min(res,(k2+k1)*k2*xr/dr);
						dr=k1/d;
						k2=ce(cl(a,xr),dr);
						res=min(res,(k2+k1)*k2*xr/dr);
					}
				}
			}
		}
		write(res);
		printf("\n");
	}
	return 0;
}
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
*/
