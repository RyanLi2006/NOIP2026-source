/*
LG名_OnikataKayoko_，UID 338147，a.k.a. 01bit
一看就知道玩BA玩的（
高二了，拿省一跑路。
不能急，看似困难的题目可能最后都有简单的做法。
好像我对一个O(n)的过程都不太会转化。 
还是未能AC T2，听从发落吧。 
*/
#include<algorithm>
#include<iostream>
using namespace std;
typedef long long ll;
const ll inf=0x3f3f3f3f3f3f3f3f;
ll C,T,a,b,d,ans=inf;
ll gcd(ll x,ll y){return y?gcd(y,x%y):x;}
void check(ll x){
	ll na=(a+x-1)/x*x;
	ll nb=na+d;
	ll g=gcd(na,nb);
//	cerr<<x<<","<<na<<","<<nb<<"\n"; 
	ans=min(ans,na*nb/g);
}
void solve(){
//	cerr<<"==========\n";
	ans=inf;
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a>b)swap(a,b);
	d=b-a;
	for(ll i=1;i*i<=d;++i){
		if(d%i!=0)continue;
		ll j=d/i;
		check(i);
		check(j);
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>T;
	while(T--)solve();
	return 0;
} 
