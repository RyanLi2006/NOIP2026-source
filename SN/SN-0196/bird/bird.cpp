#include<bits/stdc++.h>
#define int long long
#define mod 1000000007
using namespace std;
int c,n,p,cnt,ans;
int a[5010];
vector<int> t;
int m[1000010];
void check(){
	int hs=0;
	for(int i=1;i<=n;i++)
		hs=hs*10+(t[i]?t[i]:a[i]);
	//cout<<hs<<endl;
	if(m[hs])return;
	for(int i=1;i<=n;i++){
		if(t[i]==0)continue;
		if(t[i]==i);
		else if(t[i]>i)
			for(int j=i+1;j<=t[i];j++){
				if(t[j]<=i||t[j]==0)return;
			}
		else
			for(int j=t[i];j<i;j++){
				if(t[j]>=i||t[j]==0)return;
			}
	}
	m[hs]=1;
	int s=0;
	for(int i=1;i<=n;i++)
		s+=(t[i]?t[i]:a[i]);
	int nw=1;
	for(int i=1;i<=s;i++)
		nw*=p,nw%=mod;
	ans+=nw;ans%=mod;
}
void dfs(int x){
	if(x>n){check();return;}
	t[x]=0;dfs(x+1);
	for(int i=1;i<=n;i++)
		t[x]=i,dfs(x+1);
}
void solve1(){
	memset(m,0,sizeof(m));
	t.resize(n+1);
	ans=0,dfs(1);cout<<ans<<endl;
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	solve1();
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int t;cin>>c>>t;
	while(t--)solve();
	return 0;
}
