#include <bits/stdc++.h>
#define int long long
#define ull unsigned long long
using namespace std;
const int N=5e3+10;
const int mod=1e9+7;
const int M=2.5e7+10;
const int P=131;
int c,T,n,p,a[N],vis[N],ans[N];
unordered_set<ull> mp;
struct node{
	int l,r,v;
}s[N];
int cnt,res;
inline int calc(){
	int res=0;
	for(int i=1;i<=n;i++){
		res+=a[i];
	}
	return res;
}
inline ull getHash(){
	ull t=1,res=0;
	for(int i=1;i<=n;i++){
		res=res*t+a[i];
		t*=P;
	}
	return res;
}
inline void dfs(int dep,int m){
	if(dep>m){
		if(!mp.count(getHash())){
			ans[calc()]++;
			mp.insert(getHash());
		}
		return;
	}
	for(int i=1;i<=cnt;i++){
		if(!vis[i]){
			vector<int> arr;
			int l=s[i].l,r=s[i].r,v=s[i].v;
			for(int j=l;j<=r;j++){
				arr.push_back(a[j]);
				a[j]=v;
			}
			vis[i]=1;
			dfs(dep+1,m);
			vis[i]=0;
			for(int j=l;j<=r;j++){
				a[j]=arr[j-l];
			}
		}
	}
}
inline void solve1(){
	cin>>n>>p;
	cnt=0,res=0;
	memset(ans,0,sizeof(ans));
	mp.clear();
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int v=l;v<=r;v++){
				s[++cnt]={l,r,v};
			}
		}
	}
	for(int i=0;i<=cnt;i++){
		dfs(1,i);
	}
	int t=1;
	for(int i=1;i<=n*n;i++){
		t=t*p%mod;
		res+=t*ans[i];
	}
	cout<<res<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		solve1();
	}
	return 0;
}
