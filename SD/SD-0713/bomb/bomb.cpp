#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;
int n,q;
int a[N],b[N];
int r[N]; 
int vis[N];
vector<int> v[N];
int cnt1=0,cnt2;
int sum,ans;
bool vis2[N];
void dfs2(int p){
	vis2[p]=1;
	int mx=0,smx=0;
	for(int nxt:v[p]){
		if(r[nxt]>mx&&vis2[nxt]==1){
			smx=mx;
			mx=r[nxt];
		}else if(r[nxt]>smx&&vis2[nxt]==1){
			smx=r[nxt];
		}
	} 
	if(r[p])sum=max(sum,min(mx+smx+a[p],b[p]));
	for(int i=1;i<=n;i++){
		if(vis[i]==0&&vis2[i]==0){
			dfs2(i);
		}
	}
	vis[p]=0;
}
vector<int> l;
void dfs(int p){
	vis[p]++;
	if(vis[p]==1){
		r[p]=0;
	}
	if(cnt1){
		cnt1--;
		for(int nxt:v[p]){
			l.push_back(nxt);
			dfs(nxt);
			l.pop_back();
		}
		cnt1++;
	}else{
		for(int i=1;i<=n;i++){
			if(vis[i]==0){
				sum=INT_MIN;
//				l.push_back(i); 
				dfs2(i);
				for(int p:l){
					cout<<p<<' ';
				}
				cout<<sum<<'\n'; 
//				l.pop_back(i);
				ans=min(ans,sum);
			}
		}
	}
	if(cnt2){
		cnt2--;
		for(int i=1;i<=n;i++){
			if(vis[i]){
				l.push_back(i);
				dfs(i);
				l.pop_back(); 
			}
		}
		cnt2++;
	}
	vis[p]--;
	if(vis[p]==0){
		r[p]=a[p];
	}
}
void dfs(){
	ans=INT_MAX;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		r[i]=a[i];
		v[i].clear();
	}
	for(int i=1;i<n;i++){
		int s,e;
		cin>>s>>e;
		v[s].push_back(e);
		v[e].push_back(s);
	}
	for(int i=1;i<=q;i++){
		cin>>cnt1>>cnt2;
		for(int i=1;i<=n;i++){
			dfs(i);
		}
		cout<<ans<<' ';
	}
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		dfs();
	} 
	return 0;
}

