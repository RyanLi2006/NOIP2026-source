#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
ll p[1000010];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		memset(p,0,sizeof p);
		int c,d;
		ll ans=1;
		cin>>c>>d;
		ll a=c,b=d;
		if(a>b) swap(a,b);
		ll t=gcd(a,b);
		a/=t;
		b/=t;
		if(a==1){
			ans=1ll*t*a*b;
			cout<<ans<<'\n';
			continue;
		}
		if(b-a==1){
			ans=1ll*t*a*b;
			cout<<ans<<'\n';
			continue;
		}
		ll maxn=b-a;
		int cnt=0;
		for(int i=2;i*i<=maxn;i++){
			while(maxn%i==0){
				p[++cnt]=i;
				maxn/=i;
			}
		}
		p[++cnt]=maxn;
		sort(p+1,p+cnt+1);
		int r=1;
		while(a!=1&&b-a!=1){
			if(a<p[r]){
				ll f=p[r]-a;
				a+=f;
				b+=f;
			}else{
				ll f=p[r]-a%p[r];
				a+=f;
				b+=f;
			}
			ll g=gcd(a,b);
			a/=g;
			b/=g;
			t=1ll*t*g;
		}
		ans=1ll*t*a*b;
		cout<<ans<<'\n';
	}
	return 0;
}
