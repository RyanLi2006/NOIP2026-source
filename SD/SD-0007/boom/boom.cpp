#include <bits/stdc++.h>
#define int long long
#define FAST ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
/*
by qqqaaazzz
*/
int n,q;
int a[500010],b[500010];
vector<int>v[500010];
int val[2010][2010];//以 d 为根的时候 i 子树的权值 
int f[500010];
const int inf=1000000009;

//int solve(int root,int walk,int chuan){
//	int l=
//}
int bx,by;
int bz;

void calc_boom(int d,int fa){
	int mx=0,cmx=0;
	for(auto i : v[d]){
		if(d==bx&&i==by)continue;
		if(d==by&&i==bx)continue;
		if(i==fa)continue;
		
		calc_boom(i,d);
		if(f[i]>=mx)cmx=mx,mx=f[i];
		else if(f[i]>=cmx)cmx=f[i];
	}
	f[d]=min(b[d],a[d]+mx+cmx);
	bz=max(bz,f[d]);
}
vector<int>all[500010];
int E[500010];

void dfs(int d,int fa){
	//计算我的价值
	all[d].clear();
	all[d].push_back(d);
	for(auto i : v[d]){
		if(i!=fa){
			dfs(i,d);
			for(auto j : all[i])all[d].push_back(j);
		}
	}
	bx=fa,by=d,bz=0;
	E[d]=inf;
	for(auto k : all[d])calc_boom(k,0),E[d]=min(E[d],bz);
}
int mm;
int S[500010];
vector<int>sk;

void pou(int d,int fa,int lim){
//	cout<<d<<"!\n";
	S[d]=0;
	
	if(E[d]<=lim)return;
	++mm;
	int hv=0;
	for(auto i : v[d]){
		if(i!=fa){
			pou(i,d,lim);
			S[d]=max(S[d],S[i]+1);
			if(hv==0||S[i]>S[hv])hv=i;
		}
	}
	for(auto i : v[d]){
		if(i!=fa){
			if(i!=hv)sk.push_back(-S[i]-1);
		}
	}
}
bool check(int d,int lim,int qwq,int se){
	//d一定是根
	//如果一个点不管他就太大了，那么就需要管他
	//
	dfs(d,0);
	if(qwq==0)return E[d]<=lim;
	
	
	sk.clear();
	
	mm=0;
	pou(d,0,lim);
//	cout<<d<<" "<<lim<<" "<<qwq<<" "<<se<<"!\n";
	sk.push_back(-S[d]);
	sort(sk.begin(),sk.end());
//	for(auto i : sk)cout<<i<<" ";
//	cout<<"*\n";
	
	mm=2*mm-2;
	++se;
	for(auto i : sk){
		if(se){
			mm+=i;
			se--;
		}
	}
	return (mm<=qwq);
}

bool check(int lim,int a,int b){
	for(int root=1;root<=n;root++){
		if(check(root,lim,a,b))return 1;
	}
	return 0;
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
	}
	for(int i=1;i<=n;i++)v[i].clear();
	for(int i=1;i<=n-1;i++){
		int x,y;
		cin>>x>>y;
		v[x].push_back(y);
		v[y].push_back(x);
	}
//	dfs(5,0);
//	for(int i=1;i<=n;i++)cout<<E[i]<<" ";
//	cout<<"!\n";
//	return;
	
//	dfs(1,0);
//	for(int i=1;i<=n;i++)cout<<E[i]<<" ";
//	cout<<"!\n";
//	return;
	
	
//	cout<<check(2,0,0)<<"\n";
	while(q--){
		int x,y;
		cin>>x>>y;
		int l=0,r=inf,res=0;
		while(l<=r){
			int mid=(l+r)/2;
			if(check(mid,x,y)){
				res=mid;
				r=mid-1;
			}
			else l=mid+1;
		}
		cout<<res<<" ";
//		int ans=1e18;
//		for(int root=1;root<=n;root++){
//			ans=min(ans,solve(root,x,y));
//		}
//		cout<<ans<<" ";
	}
	cout<<"\n";
}

signed main()
{
	freopen("boom.in","r",stdin);
	freopen("boom.out","w",stdout);
	FAST;
	int c,t;
	cin>>c>>t;
	while(t--)solve(); 
	return 0;
}

