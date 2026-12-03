#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int INF=1e9;
const int MAXN=200005;

inline int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	x=x*10+(ch-'0'),ch=getchar();
	return x*f;
}

int fa[MAXN],vis[MAXN];

int find(int x){
	if(fa[x]!=x){
		vis[x]++;
		fa[x]=find(fa[x]);
	}
	return fa[x];
}

void unite(int x,int y){
	int p=find(x);
	int q=find(y);
	if(q!=p){
		fa[q]=p;
	}
}

void cut(int x,int y){
	if(fa[x]==fa[y]){
		fa[x]=0;
		fa[y]=0;
		if(vis[x]>0) vis[x]--;
		if(vis[y]>0) vis[y]--;
	}
}

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	c=read();t=read();
	while(t--){
		int n,q;
		n=read();q=read();
		vector<pair<int,int> > nq;
		for(int i=1;i<=n;++i){
			int a,b;
			a=read();b=read();
			nq.emplace_back(a,b); 
		}
		sort(nq.begin() ,nq.end());
		int u,v;
		for(int i=1;i<=n;++i){
		u=read();v=read();
		unite(u,v);
		}
		while(q--){
			vector<pair<int,int> > nqq;
			nqq=nq;
			int w,r;
			w=read();r=read();
			int ans=0;
			for(int i=1;i<=n;++i){
				if(w>0) w--;
				else break;
				nqq[i].first=0;
				nqq[i].second=0;
			}
			sort(nqq.begin() ,nqq.end() );
			sort(vis+1,vis+1+n);
			for(int i=1;i<=n;++i){
				if(vis[i]==2){
					ans=max(ans,min(nqq[1].first+nqq[2].first+nqq[i].first,nqq[i].second));
				}
			}
			cout<<ans<<" ";
		}
	}
	return 0;
}
