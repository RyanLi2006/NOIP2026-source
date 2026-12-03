#include<bits/stdc++.h>
using namespace std;
const int N=2003;
int c,T,n,m,k,q,a[N],b[N],x,y,p[N][N],d[N],t[N],l,r,md,mx,fa;
vector<int>g[N];
int dfs1(int x,int f,int o){
	p[o][x]=0;
	int m1=0,m2=0,t;
	for(int y:g[x])if(y!=f){
		t=dfs1(y,x,o);
		if(t>m1)m2=m1,m1=t;
		else m2=max(m2,t);
		p[o][x]=max(p[o][x],p[o][y]);
	}
	t=min(1ll*a[x]+m1+m2,1ll*b[x]),p[o][x]=max(p[o][x],t);
	return t;
}
void dfs2(int x,int f,int o){
	k++,d[x]=0;
	for(int y:g[x])if(y!=f&&p[o][y]>md){
		dfs2(y,x,o);
		if(!d[x])d[x]=d[y]+1;
		else{
			if(d[x]>d[y])t[++m]=d[y]+1;
			else t[++m]=d[x],d[x]=d[y]+1;
		}
	}
}
int dfs3(int x,int f,int o){
	int m1=0,m2=0,t;
	for(int y:g[x])if(y!=f){
		if(y==o){
			fa=x;
			continue;
		}
		t=dfs3(y,x,o);
		if(t>m1)m2=m1,m1=t;
		else m2=max(m2,t);
	}
	t=min(1ll*a[x]+m1+m2,1ll*b[x]),mx=max(mx,t);
	return t;
}
bool chk(){
	for(int i=1;i<=n;i++)if(p[i][i]<=md)return 1;
	for(int i=1;i<=n;i++){
		m=k=0;
		dfs2(i,0,i);
		t[++m]=d[i];
		if(m<=y&&k-1<=x)return 1;
		k=(k-1)*2;
		nth_element(t+1,t+m-y,t+m+1);
		for(int l=m-y+1;l<=m;l++)k-=t[l];
		if(k<=x)return 1;
		if(n>12)continue;
		for(int j=1;j<=n;j++){
			if(i==j)continue;
			m=k=mx=0;
			dfs3(i,0,j);
			if(mx>md)continue;
			dfs2(j,fa,i);
			t[++m]=d[j];
			if(m<=y&&k-1<=x)return 1;
			k=(k-1)*2;
			nth_element(t+1,t+m-y,t+m+1);
			for(int l=m-y+1;l<=m;l++)k-=t[l];
			if(k<=x)return 1;
		}
	}
	return 0;
}
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
			g[i].clear();
		}
		for(int i=1;i<n;i++){
			cin>>x>>y;
			g[x].push_back(y);
			g[y].push_back(x);
		}
		for(int i=1;i<=n;i++)dfs1(i,0,i);
		while(q--){
			cin>>x>>y;
			l=0,r=1e9,y++;
			while(l<r){
				md=(l+r)/2;
				if(chk())r=md;
				else l=md+1;
			}
			cout<<l<<' ';
		}
		cout<<'\n';
	}
}
