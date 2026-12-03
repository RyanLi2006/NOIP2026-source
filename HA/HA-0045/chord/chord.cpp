#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
inline ll read(){
	ll x=0; int f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int gcd(int x,int y){ return y==0?x:gcd(y,x%y); }
ll lcm(int x,int y){ return x/gcd(x,y)*y; }
int a,b;
ll calc(int x,int g){
	if(x%g==0) return x;
	int t=x/g+1;
	return t*g;
}
void solve(){
	a=read(),b=read();
	if(a<b) swap(a,b);
	int del=a-b;
	ll minn=1e18;
	for(int g=1;g*g<=del;g++){
		if(del%g==0){
			if(g*g==del){
				int bb=calc(b,g);
				int aa=a+bb-b;
				minn=min(minn,lcm(aa,bb));
			}
			else{
				int bb=calc(b,g);
				int aa=a+bb-b;
				minn=min(minn,lcm(aa,bb));
				bb=calc(b,del/g);
				aa=a+bb-b;
				minn=min(minn,lcm(aa,bb));
			}
		}
	}
	cout<<min(lcm(a,b),minn)<<'\n';
}
signed main(){ freopen("chord.in","r",stdin); freopen("chord.out","w",stdout); read(); int t=read(); while(t--) solve(); return 0; }
/*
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

0 1
900000001 999999991

10999998900

0 1
5 3

9:36 AC 
*/
