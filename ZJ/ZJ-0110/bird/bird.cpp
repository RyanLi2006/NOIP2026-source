#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> pii;
auto getmax=[](auto &a,auto b){a=max(a,b);};
auto getmin=[](auto &a,auto b){a=min(a,b);};
const ll inf=1e18;
const int mod=1e9+7;
const int N=5050;

/*
若干区间[i,bi]满足不能存在bj<=i<j<=bi，
若bi=ai，可以不选区间，但该点不能被覆盖
bi>上一个bj>=i的j


重复：选[i,a[i]]与不选i可能重复
*/
//birdbirdbirdbirdbirdbirdbirdbirdbirdbirdbirdbirdbirdbirdbirdbirdbirdbirdbirdbird

int _,T,n,p,a[N];
int b[N],ans;
ll qpow(ll x,ll y){
	ll res=1,fac=x;
	while(y){
		if(y&1) (res*=fac)%=mod;
		(fac*=fac)%=mod;
		y>>=1;
	}
	return res;
}
int tmp[N],vis[N];
void dfs(int u){
	if(u>n){
		int sum=0;
		for(int i=1; i<=n; i++) sum+=b[i];
		
		int tot=0;
		for(int i=1; i<=n; i++)
			if(b[i]==a[i])
				tmp[++tot]=i;
		bool f=0;
		for(int i=0; i<(1<<tot); i++){
			for(int j=1; j<=n; j++) vis[j]=0;
			for(int j=0; j<tot; j++)
				if(i>>j&1) vis[tmp[j+1]]=1;
			int flag=1;
			for(int i=1; i<=n; i++)
				for(int j=i+1; j<=n; j++){
					if(!vis[i]&&!vis[j]) (b[j]<=i&&b[i]>=j)&&(flag=0);
					else if(!vis[i]) (b[i]>=j)&&(flag=0);
					else if(!vis[j]) (b[j]<=i)&&(flag=0);
				}
			if(flag){f=1; break;}
		}
		if(!f) return;
		(ans+=qpow(p,sum))%=mod;
		return;
 	}
 	for(int i=(a[u]? 1:0); i<=n; i++) b[u]=i, dfs(u+1);
}
namespace A{
	int b[N],l[N];
	void dfs(int u){
		if(u>n){
			int sum=0;
			for(int i=1; i<=n; i++) sum+=b[i];
			(ans+=qpow(p,sum))%=mod;
			return;
		}
		for(int i=l[u]+1; i<=n; i++){
			b[u]=i;
			if(i>u){
				for(int j=u+1; j<=i; j++) l[i]=u;
				dfs(u+1);
				for(int j=u+1; j<=i; j++) l[i]=0;
			}else dfs(u+1);
		}
	}
	void solve(){
		for(int i=1; i<=n; i++) l[i]=b[i]=0;
		dfs(1);
	}
}
namespace B{
	void solve(){
		for(int i=0; i<(1<<n); i++){
			
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin>>_>>T;
	while(T--){
		cin>>n>>p; ans=0;
		for(int i=1; i<=n; i++) cin>>a[i];
		if(_==3) A::solve();
		else dfs(1);
		cout<<ans<<endl;
	}

	return 0;
}