#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"
#define pii pair<int,int>
#define fi first
#define se second
int read(){
	int x=0,f=1;char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) if(ch=='-') f=-1;
	for(;isdigit(ch);ch=getchar()) x=x*10+ch-'0';
	return x*f;
}
const int inf=1e18;
int c,t;
int a,b,ans;
int _gcd(int a,int b){
	if(b==0) return a;
	return _gcd(b,a%b);
}
void solve1(){
	for(int x=0;x<=1000;x++){
		int ta=a+x,tb=b+x;
		ans=min(ans,ta*tb/_gcd(ta,tb));
	}
	cout<<ans<<endl;
}
void solve2(){
	cout<<a*b<<endl;
}
void solve3(){
	for(int x=0;x<=10000;x++){
		int ta=a+x,tb=b+x;
		ans=min(ans,ta*tb/_gcd(ta,tb));
	}
	cout<<ans<<endl;
}
void solve4(){
	int y=(a-b);
	int x=(a-1)/y+1;
	ans=y*x;
	cout<<ans<<endl;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		ans=inf;
		a=read(),b=read();
		if(b>a) swap(a,b);
		if(a%b==0) cout<<a<<endl;
		else if(a<=1000&&b<=1000){
			solve1();
		}
		else if(a-b==1){
			solve2();
		}
		else if(a-b<=10000){
			solve3();
		}
		else{
			solve4();
		}
	}
	return 0;
}
/*
0 7
5 11
9 9
3 8
8 3
4 13
999999999 1000000000
398999 1198999
*/
