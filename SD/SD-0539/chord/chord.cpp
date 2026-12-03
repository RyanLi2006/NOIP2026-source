#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int a,int b){
	while(a>0&&b>0){
		if(a>b) a%=b;
		else b%=a;
	}
	return max(a,b);
}
const int inf=2e18;
int a,b,x,y;
int calc(int g){
	int d=0;
	if(x<=g) d=g-x;
	else d=(x/g+1)-x;
	if(d<0) return inf;
	int res=(x+d)/gcd(x+d,y+d)*(y+d);
	return res;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	int a,b; cin>>a>>b;
//	int mi=2e18,pos=0;
//	for(int x=0;x<=200000000;x++){
//		int c=a+x,d=b+x;
//		int res=c/gcd(c,d)*d;
//		if(res<mi) pos=x,mi=res;
//	}
//	cout<<pos<<" "<<mi;
	int C,T; cin>>C>>T;
	while(T--){
		cin>>a>>b;
		x=min(a,b),y=max(a,b);
		int diff=y-x,ans=x/gcd(x,y)*y;
		for(int i=1;i*i<=diff;i++){//枚举diff的因数 
			if(diff%i!=0) continue;
			ans=min(ans,calc(i));
			int j=diff/i;
			ans=min(ans,calc(j));
		} 
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 1 
398999 1198999

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
