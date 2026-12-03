#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll E=1e6+5,N=105,M=1e9+7;
ll C,T,p,n,a[N],b[N],ans;
bool vis[E],u[N];
struct AB{
	ll ord,x,l,r;
	bool operator <(const AB&A)const{
		return ord<A.ord;
	}
}op[N],f[N];
ll qpow(ll x,ll k){
	ll res=1;
	while(k){
		if(k&1)(res*=x)%=M;
		k>>=1;
		(x*=x)%=M;
	}
	return res;
}
inline void dfs(const ll& x,const ll& up){
	if(x==n+1){
		for(ll i=1;i<=n;i++){
			b[i]=a[i];
			f[i]=op[i];
		}
		sort(f+1,f+1+n);
		for(ll i=1;i<=n;i++){
			if(f[i].ord==0)continue;
			for(ll j=f[i].l;j<=f[i].r;j++)b[j]=f[i].x;
		}
		ll num=0,sum=0;
		for(ll i=1;i<=n;i++){
			num=num*10+b[i];
			sum+=b[i];
		}
		if(!vis[num]){
//			cerr<<num<<"\n";
			vis[num]=1;
			(ans+=qpow(p,sum))%=M;
		}
		return;
	}
	op[x]={0,x,0,0};
	dfs(x+1,up);
	for(ll i=1;i<=x;i++){
		for(ll j=x;j<=n;j++){
			for(ll o=up+1;o<=n;o++){
				if(u[o])continue;
				u[o]=1;
				op[x]={o,x,i,j};
				dfs(x+1,max(up,o));
				u[o]=0;	
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		ans=0;
		cin>>n>>p;
		memset(vis,0,sizeof(vis));
		for(ll i=1;i<=n;i++)cin>>a[i];
		dfs(1,0);
//		cerr<<"\n";
		cout<<ans<<"\n";
	}
	return 0;
}
