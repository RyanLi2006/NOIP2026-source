#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace Czming__{
	const int mod=1e9+7;
	int cnt,n,a[5005],b[5005],sum,answer,p,power[5005],ne;
	map<int,int> k;
	bool flag[5001];
	bool check(int x){
		if(x==n+1){
			for(int l=1;l<=n;l++){
				if(flag[l]) continue;
				for(int r=l+1;r<=n;r++){
					if(flag[r]==false&&b[l]>=r&&b[r]<=l) return false;
				}
				for(int j=min(l,b[l]);j<=max(l,b[l]);j++){
					if(flag[j]) return false;
				}
			}
			return true;
		}
		if(b[x]==0){
			flag[x]=true;
			return check(x+1);
		}
		if(b[x]==a[x]){
			flag[x]=true;
			if(check(x+1)) return true;
			flag[x]=false;
			return check(x+1);
		}
		flag[x]=false;
		return check(x+1);
	}
	void dfs(int x){
		if(x==n+1){
			if(check(1)){
				sum=1;
				for(int i=1;i<=n;i++) sum=(sum*power[b[i]])%mod;
				answer=(answer+sum)%mod;
			}
			return ;
		}	
		if(a[x]==0){
			b[x]=0;
			dfs(x+1);
		}
		for(int i=1;i<=n;i++){
			b[x]=i;
			dfs(x+1);
		}
	}
	void work(int id){
		cin>>n>>p;
		power[0]=1;
		k.clear();
		for(int i=1;i<=n;i++) cin>>a[i],power[i]=(power[i-1]*p)%mod;
		if(id==1||id==2){
			cnt=0;
			answer=0;
			dfs(1);
			cout<<answer<<'\n';
			return ;
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int id,T;
	cin>>id>>T;
	while(T--) Czming__::work(id);
}