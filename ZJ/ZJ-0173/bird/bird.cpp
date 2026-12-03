#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define N 5005
const int mod = 1e9+7,M = 1e9+6;
int _,T,n,p,a[N],b[N];ll ans;queue<int>q;
unordered_map<int,int>mp;
inline void add(ll &x,ll y){x+=y;if(x>=mod)x-=mod;}
inline int num(){int r=0;for(int i=1;i<=n;i++)r=r*7+b[i];return r;}
inline ll qpow(ll x,ll y){ll r=1;for(;y;y>>=1,x=x*x%mod)if(y&1)r=r*x%mod;return r;}
inline void bfs(){
	for(int i=1;i<=n;i++)b[i]=a[i];q.push(num());
	while(!q.empty()){
		int x=q.front();q.pop();
		if(mp.count(x))continue;mp[x]=1;
		for(int i=n;i>=1;i--)a[i]=x%7,x/=7;
		int R=0;for(int i=1;i<=n;i++)R+=a[i];add(ans,qpow(p,R));
		for(int X=1;X<=n;X++){
			for(int l=1;l<=X;l++){
				for(int r=X;r<=n;r++){
					for(int i=1;i<=n;i++)b[i]=a[i];
					for(int i=l;i<=r;i++)b[i]=X;int p=num();
					if(!mp.count(p))q.push(p);
				}
			}
		}
	}
}
inline void solve(){
	cin>>n>>p;for(int i=1;i<=n;i++)cin>>a[i];
	ans=0;mp.clear();bfs();cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>_>>T;while(T--)solve();
	return 0;
}