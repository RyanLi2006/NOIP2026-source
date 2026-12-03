#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5009;
const ll MOD=1e9+7;
ll n,ans,p,a[N],Pw[N],x[N];
bool st[N],ok[N];
void work(){
	for(int i=1;i<=n;i++) st[i]=0,ok[i]=0;
	ll cnt=0,nCnt=0; 
	for(int t=1;t<=n;t++){
		bool success=0;
		for(int i=1;i<=n;i++)
			if(x[i]==i||st[i]){
				for(int j=i;j>=1;j--)
					if((!st[j])&&x[j]!=i) break;
					else st[j]=1;
				for(int j=i;j<=n;j++)
					if((!st[j])&&x[j]!=i) break;
					else st[j]=1;
				for(int j=1;j<=n;j++) nCnt+=st[j];
				if(cnt!=nCnt){
					success=1;
					cnt=nCnt;
				}
			}
		if(!success) break;
	}
	for(int i=1;i<=n;i++)if((x[i]!=a[i])&&(!st[i])) return;
	//for(int i=1;i<=n;i++) cout<<x[i]<<" ";cout<<endl;
	ll res=1;for(int i=1;i<=n;i++)res=res*Pw[x[i]]%MOD;
	ans=(ans+res)%MOD;
	return;
}
void dfs(ll t){
	if(t==n+1){
		work();
		return;
	}
	ll St=(a[t]?1:0);
	for(int i=St;i<=n;i++){
		x[t]=i;dfs(t+1);
	}
}
void solve(){
	cin>>n>>p;for(int i=1;i<=n;i++) cin>>a[i];
	Pw[0]=1;for(int i=1;i<=n;i++)Pw[i]=Pw[i-1]*p%MOD;
	ans=0;dfs(1);cout<<ans<<"\n";
}
int main() {
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int c,T;cin>>c>>T;while(T--) solve();
	return 0;
}
