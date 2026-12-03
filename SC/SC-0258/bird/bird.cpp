#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5010,p=1e9+7;
int n,w,a[N];
ll ans;
bool flag,vis[N][N];
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%p;
		a=a*a%p;
		b>>=1;
	}
	return res;
}
void dfs(int x,int maxn,int pos,bool flag){
	if(x>n){
		ll sum=0;
		for(int i=1;i<=n;i++) sum+=a[i];
		ans=(ans+ksm(w,sum))%p;
		return;
	}
	if(a[x]==0&&flag){
		if(!vis[x][0]){
			vis[x][0]=1;
			dfs(x+1,maxn,pos,flag);
			vis[x][0]=0;
		}
	}
	int y=a[x];
	for(int i=1;i<=n;i++){
		if(i<maxn&&pos!=maxn) continue;
		if(!vis[x][i]){
			a[x]=i,vis[x][i]=1;
			if(i>maxn) maxn=i,pos=x;
			if(i>x) flag=0;
			dfs(x+1,maxn,pos,flag);
			a[x]=y,vis[x][i]=0;
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>w;
		memset(vis,0,sizeof vis);
		for(int i=1;i<=n;i++) cin>>a[i];
		flag=0,ans=0;
		dfs(1,1,0,1);
		cout<<ans<<'\n';
	}
	return 0;
}
//最后一舞 2026/11/28 