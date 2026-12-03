#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=1000000007;
int subtask,t,n,p,a[5003],pw[25000007];
namespace subtaskBRUTE{
	int father[5003],siz[5003];
	int grand(int x){
		if(father[father[x]]==father[x]) return father[x];
		return grand(father[x]);
	}
	int ans,sum,jl[5003];
	void dfs(int step){
		if(step>n){
			ans+=pw[sum];
//			cout<<sum<<": ";
//			for(int i=1;i<step;i++) cout<<jl[i]<<' ';
//			cout<<'\n';
			return;
		}
		for(int i=0;i<=n;i++){
			int gi=grand(i);
			if(i==0&&a[step]!=i) continue;
			if(gi==step||i==0){
				if(i==step){
					sum+=i;
					jl[step]=i;
					dfs(step+1);
					sum-=i;
				}
				else if(a[step]==i){
//					cout<<step<<' '<<i<<' '<<siz[step]<<'\n';
					if(siz[step]>1) continue;
					father[step]=0;
					sum+=i;
					jl[step]=i;
					dfs(step+1);
					sum-=i;
					father[step]=step;
				}
			}
			else{
				if(gi==0) continue;
				father[step]=gi,siz[gi]+=siz[step];
				sum+=i;
				jl[step]=i;
				dfs(step+1);
				sum-=i;
				father[step]=step,siz[gi]-=siz[step];
			}
		}
	}
	void solve(){
		for(int i=1;i<=n;i++) father[i]=i,siz[i]=1;
		pw[0]=1;
		for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%MOD;
		ans=sum=0;
		dfs(1);
		cout<<ans<<'\n';
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>subtask>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		subtaskBRUTE::solve();
	}
	return 0;
}
