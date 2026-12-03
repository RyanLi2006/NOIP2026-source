#include <bits/stdc++.h>
#define int long long
using namespace std;
int T,a,b,ans;
inline int read(){
	int ret=0,f=1;char ch=getchar();
	while(!isdigit(ch)) f^=!(ch^'-'),ch=getchar();
	while( isdigit(ch)){
		ret=(ret<<3)+(ret<<1)+(ch^48);
		ch=getchar();
	}
	return ret*(f-(f^1));
}
int gcd(int x,int y){
	return y==0?x:gcd(y,x%y);
}
int check(int a,int b,int k){
	int x=(a-1)/k*k+k-a;
	return (a+x)/gcd(a+x,b+x)*(b+x);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	read();T=read();
	while(T--){
		a=read(),b=read();
		if(b>a) swap(a,b);
		int d=a-b;
		ans=a/gcd(a,b)*b;
		for(int k=1;k*k<=d;k++){
			if(d%k) continue;
			ans=min(ans,min(check(a,b,k),check(a,b,d/k)));
//			printf("%lld %lld %lld %lld\n",k,check(a,b,k),d/k,check(a,b,d/k));
		}
		printf("%lld\n",ans);
	}
	return 0;
}