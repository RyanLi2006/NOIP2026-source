#include<bits/stdc++.h>
#define ll long long
#define gc getchar()

using namespace std;

int c,t;
ll a,b;

inline ll read(){
	ll x=0;char ch=gc;
	while(!isdigit(ch)) ch=gc;
	while(isdigit(ch)) {x=(x<<3)+(x<<1)+(ch^48);ch=gc;}
	return x;
}

inline ll gcd(ll a,ll b){
	return b==0?a:gcd(b,a%b);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read(),t=read();
	while(t--){
		a=read(),b=read();
		if(b<a) swap(a,b);
		ll x=0,ans=1e18;
		do{
			ll g=gcd(a+x,b+x);
			if((a+x)*(b+x)/g<ans){
				ans=(a+x)*(b+x)/g;
			}
		//	cout<<ans<<endl;
			x++;
		}while(x<=(b-2*a));
		cout<<ans<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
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