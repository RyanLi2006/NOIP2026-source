#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define pii pair<ll ,ll >
#define p(i,j) make_pair(i,j)
#define DEBUG_CODE 0
#define DC DEBUG_CODE
#define DB if(DC)
#define NDB if(!DC)
#define DBC if(DC) cout<<
#define SP <<" "<<
#define EN <<"\n"<<
using namespace std;
const int N=2e6+10;
const ll mod=1e9+7;
int n,m,x,y,z,a[N],l,r,cnt,ans,pans,tmp,sum,tot,k,T,u,v,w,c,q,b[N],boomed[N],da[N];
vector<int> e[N]; 
void boom_one(int u){
	int x1=0,x2=0;
	for(auto v:e[u]){
		if(boomed[v]){
			if(da[v]>x1) x2=x1,x1=da[v];
			else if(da[v]>x2) x2=da[v];
		}
	}
	da[u]=min(da[u]+x1+x2,b[u]);
	ans=max(ans,da[u]);
	boomed[u]=1;
	for(auto v:e[u]) if(!boomed[v]) boom_one(v);
}
void boom(){
//	for(int i=1;i<=n;i++) cout<<boomed[i]<<" ";
	ans=0;
	int tb[30],td[30]; 
	for(int i=1;i<=n;i++) tb[i]=boomed[i],td[i]=da[i];
	while(1){
		int f=0;
		for(int i=1;i<=n;i++){
			if(!boomed[i]){
				f=1;
				cnt=0;
				for(auto v:e[i]) if(!boomed[v]) cnt++;
				if(cnt<=1) boom_one(i);
			}
		}
		if(!f) break;
	}	
	pans=min(ans,pans);
	for(int i=1;i<=n;i++) boomed[i]=tb[i],da[i]=td[i];
}
void dfs(int u,int fa,int sta,int ww,int rr){
	boom();
	if((sta==((1<<n)-1))||(ww==w&&rr==r)){
		return ;
	}
	sta|=(1<<(u-1));
	int nfa=u,cl=0,cb,cd;
	if(!boomed[u]) cl=1,cb=boomed[u],boomed[u]=1,cd=da[u],da[u]=0,nfa=0;
	if(ww<w){
		for(auto v:e[u]) if(v!=fa) dfs(v,nfa,sta,ww+1,rr);
	}
	if(rr<r){
		for(int i=0;i<n;i++) if(i+1!=u&&(sta&(1<<i))) if(v!=fa) dfs(i,nfa,sta,ww,rr+1);
	}
	if(cl) boomed[u]=cb,da[u]=cd;
}
int main(){
	NDB{
		ios::sync_with_stdio(0);
		cin.tie(0);
		cout.tie(0);
	}
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
		for(int i=1;i<n;i++) cin>>u>>v,e[u].push_back(v),e[v].push_back(u);
		while(q--){
			cin>>w>>r;
			pans=mod;
			for(int s=1;s<=n;s++){
				for(int i=1;i<=n;i++) boomed[i]=0,da[i]=a[i];
				boomed[s]=1,da[s]=0;
				dfs(s,0,0,0,0);
			}
			cout<<pans<<" ";
		} 
		cout<<"\n";
	}
	return 0;
}
/*
0pts.....
BYEBYE....

0 1
5 2 
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
4 0
80 0
 
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
0 0
4 0
4 1
4 2



*/


