#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N=7,mod=1e9+7;

int c,t,n,p,pp[100005],a[N],ans,b[N],pr[N];
map<int,int>mp;

void dfs(int u){
	//for(int i=1;i<=n;++i)
	//	cout<<a[i]<<" ";
	//cout<<"\n";
	if(u==n+1){
		int sum=0,kk=0;
		for(int i=1;i<=n;++i){
			sum+=a[i];
			kk=kk*(n+1)+a[i];
		}
		if(mp.count(kk))return;
		//for(int i=1;i<=n;++i)
		//	cout<<a[i]<<" ";
		//cout<<"\n";
		mp[kk]=1;
		(ans+=pp[sum])%=mod;
		return;
	}
	int x=pr[u],b[7];
	dfs(u+1);
	for(int i=1;i<=x;++i){
		memcpy(b,a,sizeof a);
		for(int j=i;j<=x;++j)
			a[j]=x;
		for(int j=x;j<=n;++j){
			a[j]=x;
			dfs(u+1);
		}
		for(int j=1;j<=n;++j)
			a[j]=b[j];
	}
}

signed main(){
	cin.tie(0),cout.tie(0),ios::sync_with_stdio(false);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		mp.clear();
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;++i)cin>>a[i];
		pp[0]=1;
		for(int i=1;i<=100000;++i)
			pp[i]=pp[i-1]*p%mod;
		iota(pr+1,pr+n+1,1);
		do{
			dfs(1);
		}while(next_permutation(pr+1,pr+n+1));
		cout<<ans<<"\n";
	}
}
