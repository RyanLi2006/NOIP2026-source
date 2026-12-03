#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 1000000007
int ksm(int a,int b){
	if(b==0) return 1;
	int x=ksm(a,b/2);
	x=x*x%mod;
	if(b%2) return x*a%mod;
	return x;
}
int a[1000];
int x[1000];
int n;
int vis[10];
int h[10];
vector<int> g[10];
void dfs(int x,int kt){
	//cout<<x<<"\n";
	if(x==0) return;
	if(vis[x]==kt||vis[x]==-1){
		vis[x]=-1;return;
	}
	vis[x]=kt;
	for(auto i:g[x]) dfs(i,kt);
}
int check(){
	//看看当前x的情况是否合法
	for(int i=1;i<=n;i++) if(x[i]&&x[x[i]]==0) return 0;
	for(int i=1;i<=n;i++) g[i].clear(),vis[i]=0;
	for(int i=1;i<=n;i++) g[i].push_back(x[i]);
	for(int i=1;i<=n;i++) if(vis[i]==0&&x[i]!=i&&x[i]!=0) dfs(i,i);
	for(int i=1;i<=n;i++){
		//cout<<vis[i]<<" ";
		if(vis[i]==-1&&x[i]!=i) return 0;
	}
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(x[i]==x[j]&&x[i]){
				for(int k=i;k<=j;k++){
					if(x[k]<i||x[k]>j){
						return 0;
					}
				}
			}
		}
	}
	//cout<<"\n";
	return 1; 
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		memset(x,0,sizeof x);
		int p;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		set<int> s;
		for(int i=1;i<=ksm(n+1,n);i++){
			if(check()){
				
				int now=0;
				for(int j=1;j<=n;j++) now=now*10+(x[j]?x[j]:a[j]);
				//cout<<now<<"\n";
				s.insert(now);
			}
			
			x[1]++;
			for(int j=1;x[j]>n;j++){
				x[j]=0;
				x[j+1]++;
			}
			//for(int i=1;i<=n;i++) cout<<x[i];
			//cout<<"\n";
		}
		int ans=0;
		for(auto i:s){
			//cout<<i<<"\n";
			int nt=0,ns=i;
			while(ns){
				nt+=ns%10;
				ns/=10;
			}
			ans+=ksm(p,nt);
			ans%=mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
} 
