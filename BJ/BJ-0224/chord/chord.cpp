#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define LL __int128
#define pii pair<int,int>
#define pli pair<ll,int>
#define pll pair<ll,ll>
#define fi first
#define se second
#define pb push_back
#define pf push_front
#define pob pop_back
#define pof pop_front
#define lb lower_bound
#define ub upper_bound
using namespace std;
inline ll read(){
	ll k=0;char c=getchar();bool f=0;
	while(!isdigit(c)){if(c=='-')f=1;c=getchar();}
	while(isdigit(c)){k=(k<<1)+(k<<3)+(c^48);c=getchar();}
	if(f)return -k;return k;
}
ll gcd(ll a,ll b){
	if(!b)return a;
	return gcd(b,a%b);
}
ll a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c=read(),T=read();
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a==b||b==1){
			cout<<a<<"\n";
			continue;
		}
		if(a-b<=10000){
			ll ans=9e18;
			for(int i=0;i<=10000;++i)ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			cout<<ans<<"\n";
			continue;
		}
		ll bb=(b+(a-b)-1)/(a-b)*(a-b);
		ll aa=a+(bb-b);
		cout<<aa*bb/gcd(aa,bb)<<"\n";
	}
	return 0;
}
