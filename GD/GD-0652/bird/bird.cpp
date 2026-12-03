#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int cid,tid;
int n,p,ans;
vector<int> a;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
map<vector<int>,bool> vis;
void dfs(vector<int> a){
	if(vis[a]) return;
	vis[a]=1;
	int s=0;
	for(int x:a) s+=x;
	ans+=qpow(p,s),ans%=mod;
	vector<int> b;
	for(int k=0;k<n;k++){
		for(int i=k;i>=0;i--){
			b=a;
			for(int j=i;j<n;j++){
				b[j]=k+1;
				if(j>=k) dfs(b);
			}
		}
	}
}
signed main(){
	cin.tie(0),cout.tie(0);
	ios::sync_with_stdio(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>cid>>tid;
	while(tid--){
		cin>>n>>p;
		a.resize(n);
		vis.clear();
		ans=0;
		for(int i=0;i<n;i++) cin>>a[i];
		dfs(a);
		cout<<ans<<'\n';
	}
	return 0;
}
