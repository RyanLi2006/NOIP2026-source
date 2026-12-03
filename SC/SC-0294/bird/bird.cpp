#include <bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
using namespace std;
const ll mod=1e9+7;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		int n,p;
		cin>>n>>p;
		auto qpow=[&](ll a,ll b){
			ll ans=1ll;
			while(b){
				if(b&1ll)  ans=ans*a%mod;
				a=a*a%mod,b>>=1;
			}
			return ans;
		};
		vector<int> A(n+1);
		for(int i=1;i<=n;i++)
			cin>>A[i];
		if(n<=6){
			vector<int> b(n+1);
			ll ans=0;
			auto dfs=[&](auto &self,int a){
				if(a==n+1){
					vector<int> t(n+1),cnt(n+1),vis(n+1),d(n+1);
					for(int i=1;i<=n;i++)
						t[i]=A[i];
					for(int i=1;i<=n;i++)
						if(b[i]==0&&A[i]!=0)  return ;
					while(1){
						bool flag=0;
						for(int i=1;i<=n;i++){
							if(A[i]==b[i]&&!cnt[i])  continue;
							if(vis[i])  continue;
							flag=1,vis[i]=1,d[i]=b[i];
							for(int j=min(i,b[i]);j<=max(i,b[i]);j++)
								cnt[j]++;
						}
						if(!flag)  break;
					}
					fill(vis.begin(),vis.end(),0);
					while(1){
						bool flag=0;
						for(int i=1;i<=n;i++){
							if(cnt[i]>1||vis[i]||d[i]==0)  continue;
							for(int j=min(i,b[i]);j<=max(i,b[i]);j++)
								cnt[j]--,t[j]=b[i];
							vis[i]=1,flag=1;
						}
						if(!flag)  break;
					}
					bool flag=1;
					for(int i=1;i<=n;i++)
						if(b[i]!=t[i])  flag=0;
					if(flag){
						int sum=0;
						for(int i=1;i<=n;i++)
							sum+=t[i];
						ans=(ans+qpow(p,sum))%mod;
					}
					return ;
				}
				for(int i=0;i<=n;i++){
					b[a]=i;
					self(self,a+1);
				}
			};
			dfs(dfs,1);
			cout<<ans<<'\n';
			continue;
		}
	}
	return 0;
}