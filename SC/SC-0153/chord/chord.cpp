#include<bits/stdc++.h>
using namespace std;
#define ll long long
inline ll read(){
	ll w=0,f=1;
	char ch=getchar();
	while(ch<'0' || '9'<ch){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch && ch<='9'){
		w=(w<<3)+(w<<1)+(ch^48);
		ch=getchar();
	}
	return w*f;
}
inline void write(ll x){
	if(x<0){
		x=-x;
		putchar('-');
	}
	if(x>=10) write(x/10);
	putchar(x%10+'0');
}
int c,t;
ll a,b;
signed main(){
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	c=read();t=read();
	while(t--){
		a=read();b=read();
		ll ans=(a*b/__gcd(a,b));
		if(a>b) swap(a,b);
		ll cha=b-a;
		vector<ll> fac;
		for(ll i=1;i*i<=cha;i++){
			if(cha%i==0){
				fac.push_back(i);
				if(i!=cha/i) fac.push_back(cha/i);
			}
		}
		for(auto now:fac){
			ll na=(a%now==0?a:(a/now+1)*now);
			ll nb=na-a+b;
			ll ans2=(na*nb)/__gcd(na,nb);
			ans=min(ans,ans2);
		}
		write(ans);putchar('\n');
	}
	return 0;
}