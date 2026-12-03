#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q;
long long b,y,r;
long long a[1000001];
long long x[1000001];
bool g[1000001];
long long p[1000001];
bool f=1;
void dfs(long long &b,long long y ,long long r){
	if(g[y]==1){
		if(b>=p[y]){
			b+=p[y];
			g[y]=0;
		}
		else{
			if(f==1)f=0;
			else f=1;
		}
	}
	if(y>x[n]&&f==1||y<x[1]&&f==0)return;
	if(r==0)return;
	if(f){
		dfs(b,y+1,r-1);
	}
	else {
		dfs(b,y-1,r-1);
	}
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(p,0,sizeof(p));
		memset(g,0,sizeof(g));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			g[x[i]]=1;
			p[x[i]]=a[i];
		}
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++){
				g[x[i]]=1;
				p[x[i]]=a[i];
			}
			f=1;
			cin>>b>>y>>r;
			if(r>(x[n]-x[1])*10)r=(x[n]-x[1])*10;
			dfs(b,y,r);
			cout<<b<<" ";
		}
		cout<<endl;
	}
	
	return 0;
}
