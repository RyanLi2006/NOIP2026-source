#include <bits/stdc++.h>
#define inf (0x3f3f3f3f3f3f3f3f)
#define pb push_back
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pii;
const ll N=5000+10,p=1e9+7;
ll n,a[N],q,ans,b[N];
map<ll,bool>m;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%p;
		a=a*a%p;
		b>>=1;
	}
	return res;
}
ll f(ll x[]){
	ll sum=0;
	for(int i=1;i<=n;++i) sum=sum*15+x[i];
	return sum;
}
bool ddfs(ll x){
	ll t=x,b[20]={0},c[20]={0};
	for(int i=n;i;--i) b[i]=t%15,t/=15;
	for(int i=1;i<=n;i++)
		for(int j=i;j<=n;j++){
			for(int o=1;o<=n;++o) c[o]=b[o];
			for(int o=i;o<=j;++o) c[o]=j;
			for(int k=j;k<=n;k++){
				c[k]=j;t=f(c);
				if(!m[t]) m[t]=1,ddfs(t);
			}
		}
}
void dfs(ll u){
	if(u==n+1){
		if(m[f(b)]){
			ll sum=0;
			for(int i=1;i<=n;++i) sum+=b[i];
			ans+=qpow(q,sum);
		}
		return;
	}
	for(int i=0;i<=n;++i){
		b[u]=i;
		dfs(u+1);
	}
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll c,tt;ll rp=13579246810;rp++;rp++;rp++;rp++;rp++;rp++;rp++;rp++;rp++;rp++;
	cin>>c>>tt;
	while(tt--){
		cin>>n>>q;ans=0;
		for(int i=1;i<=n;++i) cin>>a[i];
		m.clear();
		m[f(a)]=1;
		ddfs(f(a));
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
