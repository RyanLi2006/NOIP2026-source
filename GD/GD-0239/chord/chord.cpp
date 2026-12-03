#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define put(x) cerr<<x<<'\n';
ll read(){ll x=0,w=1;char c=getchar();while(c<'0'||c>'9'){if(c=='-')w=-1;c=getchar();}while('0'<=c&&c<='9'){x=x*10+c-'0';c=getchar();}return w*x;}

ll gcd(ll a,ll b){
	if(!b)return a;
	return gcd(b,a%b);
}
vector<ll>vct;
ll sq(ll x,ll m){
	ll c=x/m;if(c*m<x)c++;return c;
}
void work(){
	ll a=read(),b=read();
	if(a>b)swap(a,b);
	ll mi=(a*b)/gcd(a,b);
	if(b%a==0){
		cout<<b<<'\n';return;
	}
	ll cha=b-a;
	if(b-a<=a){
		ll xx=sq(a,cha);
		cha*=xx;
	}
	for(ll i=1;i<=sqrtl(cha);i++){
		if(cha%i==0){
			if(i>a){
				ll nd=i-a;
				mi=min(mi,(ll)(a+nd)*(b+nd)/gcd(a+nd,b+nd));
			}
			if((cha/i)>a){
				ll nd=(cha/i)-a;
				mi=min(mi,(ll)(a+nd)*(b+nd)/gcd(a+nd,b+nd));
			}
		}
	}
	
	cout<<mi<<'\n';
//	ll mii=0;
//	for(ll i=0;i<=b-a;i++){
////		mi=min(mi,(ll)(a+i)*(b+i)/gcd(a+i,b+i));
//		if((ll)(a+i)*(b+i)/gcd(a+i,b+i)<mi){
//			mi=(ll)(a+i)*(b+i)/gcd(a+i,b+i);mii=i;
//		}
//	}
//	cout<<mi<<'\n';
//	cerr<<mii<<" "<<a+mii<<' '<<b+mii<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ll c=read(),t=read();while(t--)work();
}
/*
0 1
900000001 999999991


*/
