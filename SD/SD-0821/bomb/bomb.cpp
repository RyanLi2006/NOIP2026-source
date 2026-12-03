#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int n,q;
int a[210000],b[210000],vis[210000],wl[210000];
vector<int>v[210000];
int w,r,cnt;
vector<int>zg;
int ans=2e18;
bool check(int x){
	int cc=0;
	for(auto it:v[x]){
		if(!vis[it])cc++;
	}
	return cc<=1;
}
void thi(int x){
	int cc=0,mx=0,se=0;
	for(auto it:v[x]){
		if(vis[it]){
			cc++;
			if(wl[it]>mx){
				se=mx;
				mx=wl[it];
			}else if(wl[it]>se){
				se=wl[it];
			}
		}
	}
	if(!cc){
		wl[x]=min(a[x],b[x]);
	}else if(cc==1){
		wl[x]=min(a[x]+mx,b[x]);
	}else wl[x]=min(a[x]+mx+se,b[x]);
}
void ca(int now){
	if(now>n){	
		int mx=-2e18;
		for(int i=1;i<=n;i++){
			mx=max(mx,wl[i]);
		}
		ans=min(ans,mx);
		return ;
	}
	for(int i=1;i<=n;i++){
		if(!vis[i]&&check(i)){
			vis[i]=1;
			thi(i);
			ca(now+1);
			wl[i]=0;
			vis[i]=0;
		}
	}
}
void dfs(int x,int wn,int rn){
	zg.push_back(x);
	vis[x]=1;
	if(wn==w&&rn==r){
		cnt=0;
		for(int i=1;i<=n;i++){
			if(vis[i])cnt++;
		}
//		cout<<cnt<<"!!!!"<<endl;
		ca(cnt+1);
	}
	for(auto it:v[x]){
		if(wn<w)dfs(it,wn+1,rn);
	}
	for(auto it:zg){
		if(rn<r)dfs(it,wn,rn+1);
	}
	zg.pop_back();
	vis[x]=0;
}
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<n;i++){
		int s,e;
		cin>>s>>e;
		v[s].push_back(e);
		v[e].push_back(s);
	}
	while(q--){
		cin>>w>>r;
		ans=2e18;
		for(int i=1;i<=n;i++){
			zg.clear();
			for(int j=1;j<=n;j++)vis[j]=0;
			dfs(i,0,0);
		}
		cout<<ans<<' ';
	}
	cout<<endl;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

