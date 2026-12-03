#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,md=1e9+7,inf=1e18;
int n,p,L[N],R[N],a[N],b[N],ans,pw[N];
void dfs(int x){
	if(x>n){
		int res=1;
		for(int i=0;i<=n;i++)L[i]=inf,R[i]=-inf;
		for(int i=1;i<=n;i++)if(b[i])L[b[i]]=b[i],R[b[i]]=b[i];
		for(int i=1;i<=n;i++){
			if(a[i]!=b[i]||!b[i])
				L[b[i]]=min(L[b[i]],i),
				R[b[i]]=max(R[b[i]],i);
			(res*=pw[b[i]])%=md;
		}
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				if(i!=j&&L[i]<=L[j]&&L[j]<=R[i]&&R[j]>=R[i])
					return;
		(ans+=res)%=md;return;
	}
	if(!a[x])b[x]=0,dfs(x+1);
	for(int i=1;i<=n;i++){
		b[x]=i,dfs(x+1); 
	}
}
void sol(){
	cin>>n>>p;ans=0;pw[0]=1;
	for(int i=1;i<=n;i++)cin>>a[i],pw[i]=pw[i-1]*p%md;
	dfs(1);cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;cin>>T>>T;while(T--)sol();
	return 0; 
} 
