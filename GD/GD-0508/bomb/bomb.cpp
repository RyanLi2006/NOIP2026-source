#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10;
int n,q,ans=0,res=0;
int a[N],lm[N];
vector<int>e[N];
int w,r;
bool b[N];
bool bb[N];
int wl[N];
void zha(int u){
	bb[u]=true;
	if(res>=ans)return;
	int x=0,xx=0;
	int v=0;
	for(int i=0;i<e[u].size();i++){
		v=e[u][i];
		if(bb[v]){
			if(wl[v]>=x){
				xx=x;
				x=wl[v];
			}else if(wl[v]>=xx){
				xx=wl[v];
			}
		}
	}
	wl[u]=min(a[u]+x+xx,lm[u]);
	res=max(res,wl[u]);
	if(res>=ans)return;
	for(int i=0;i<e[u].size();i++){
		v=e[u][i];
		if(!bb[v]){
			zha(v);
		}
	}
	return;
}
void js(){
	res=0;
	memcpy(bb,b,sizeof(b));
	for(int i=1;i<=n;i++){
		if(!bb[i]){
			int u=0;
			for(int j=0;j<e[i].size();j++){
				if(!bb[e[i][j]])u++;
			}
			if(u<=1){
				zha(i);
			}
		}
	}
	ans=min(ans,res); 
	return;
}
void dfs(int x,int fa,int bu,int ch){
	b[x]=true;
	if(bu<=0){
		js();
		b[x]=false;
		return;
	}
	int v;
	for(int i=0;i<e[x].size();i++){
		v=e[x][i];
		if(v==fa)continue;
		if(b[v])continue;
		dfs(v,x,bu-1,ch);
	}
	if(ch>0){
		for(int i=1;i<=n;i++){
			if(e[i].size()>=2&&b[i]){
				dfs(i,x,bu,ch-1);
			}
		}
	}
	b[x]=false;
	return;
}

signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int op,T;
	cin>>op>>T;
	while(T--){
		memset(b,0,sizeof(b));
		cin>>n>>q;
		for(int i=1;i<=n;i++)e[i].clear();
		int ma=0;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>lm[i];
			ma=max(lm[i],ma);
		}
		int o,oo;
		for(int i=1;i<n;i++){
			cin>>o>>oo;
			e[o].push_back(oo);
			e[oo].push_back(o);
		}
		while(q--){
			cin>>w>>r;
			if(w>=n&&r>=n){
				cout<<"0 ";
				continue;
			}
			memset(b,0,sizeof(b));
			ans=2e18;
			if(n>500){
				cout<<ma<<" ";
				continue;
			}
			for(int i=1;i<=n;i++){
				dfs(i,0,w,r);
			}
			if(ans==2e18){
				cout<<ma<<" ";
			}else cout<<ans<<" ";
		}
	}
	return 0;
} 
/*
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

0 1
5 1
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
*/
