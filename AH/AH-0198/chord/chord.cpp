#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define gc getchar_unlocked
inline ll read(){
	ll x=0,f=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-'){
			f=-1;
		}	
		ch=gc();
	}
	while(ch>='0'&&ch<='9'){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=gc();
	}
	return x*f;
}
ll a,b,id,T;
inline void solve(){
	a=read();b=read();
	if(a>b) swap(a,b);
	if(b-a==1){
		cout<<a*b<<'\n';
		return;
	}
	//a<=b
	if(b%a==0){
		cout<<b<<'\n';
		return;
	}
	ll x=0;
	if(b-a<a){
		x=(a/(b-a)+1)*(b-a)-a;
	}else{
		//b-a>a
		for(ll i=1;i<=(b-a)/2;i++){
			if((b-a)%i==0&&(i>=a)){
				x=i-a;
				break;
			}
		}
		if(x==0){
			x=(b-a)-a;
		}
	}
	
	cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	id=read();T=read();
	while(T--){
		solve();
	}
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
