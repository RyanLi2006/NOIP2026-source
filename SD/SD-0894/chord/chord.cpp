#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	while(b){
		a%=b;
		swap(a,b);
	}
	return a;
}
int c,T,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
//	freopen("ans1.out","w",stdout); 
	scanf("%lld%lld",&c,&T);
	while(T--){
		scanf("%lld%lld",&a,&b);
		if(a==b){printf("%lld\n",a);continue;}
		if(a>b)swap(a,b);
		int p=b-a;
		if(p<a){
			int m=(a-1)/p+1,n=(b-1)/p+1;
			printf("%lld\n",m*n/gcd(m,n)*p);
		}else{
			int g=min({p/a,p/(b-p)});
			for(;g>=2;g--){
				if(p%g==0){
					break;
				}
			}
			g=max(g,1ll);
			printf("%lld\n",p/g*p/g*(g+1)/(p/g));
		}
	}
	return 0;
}
/*
0 7
5 11
9 9 
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
