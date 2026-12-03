#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,C,x,y;
int xw(int x,int y,int z){
	int xp=((int)(x+z-1)/z)*z;
	y+=xp-x;
	return xp/__gcd(xp,y)*y;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&x,&y);
		if(x==y){
			printf("%lld\n",x);
			continue;
		}
		if(x<y){
			swap(x,y);
		}
		int z=x-y;
		int ans=x*y;
		for(int i=1;i*i<=z;i++){
			if(z%i==0){
				int j=z/i;
				ans=min({ans,xw(x,y,i),xw(x,y,j)});
			}
		}
		printf("%lld\n",ans);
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
