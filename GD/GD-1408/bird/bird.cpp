#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=1e9+7;
const int N=5000;
ll k,t,n,p,a[N+10],b[N+10],c[N+10][2],ans,ss;
ll qpow(ll a,ll b) {
	ll res=1;
	while(b) {
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
void dfs(ll d) {
	if(d==n+1) {
		for(int i=1;i<=n;i++)
			c[i][0]=n+1,c[i][1]=0;
		for(ll i=1;i<=n;i++) {
			if(a[i]!=b[i]) {
				c[b[i]][0]=min(c[b[i]][0],i);
				c[b[i]][1]=max(c[b[i]][1],i);
			}
		}
		int f=0;
		for(ll i=1;i<=n;i++) {
			if(b[i]==0) {
				for(int j=i;j<=n;j++) {
					if(c[j][0]<i) {
						f=1;break;
					}
				}
				if(f==1) break;
			}
			else {
				for(int j=min(b[i],i);j<=max(b[i],i);j++)	
					if((b[j]==i&&j!=i)||b[j]==0) {f=1;break;}
				if(f==1) break; 
			}
		}
		if(f==0) {
			ss=0;
			for(int j=1;j<=n;j++)
				ss++;
			ans=(ans+qpow(p,ss))%mod;
		}
		
		return ;
	}
	for(int i=0;i<=n;i++) {
		b[d]=i;
		dfs(d+1);
	}
}

int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>k>>t;
	while(t--) {
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	
	return 0;
}
