#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q;
//int a[N],x[N];
//bool vis[N];
vector<int> a,x;
vector<bool> vis;
void dfs(int nb,int dx,long long ltim,int pos,bool cx){//pos named monster which is in your left
	if(ltim==0){
		if(x[pos]==dx&&!vis[pos]){
			if(a[pos]<=nb){
				nb+=a[pos];
				vis[pos]=1;
			}
		}
		if(x[pos-1]==dx&&!vis[pos-1]){
			if(a[pos-1]<=nb){
				nb+=a[pos-1];
				vis[pos]=1;
			}
		}
		cout<<nb<<" ";
		return ;
	}
	if(pos==0){
		for(int i=1;i<=n;i++){
			for(int j=20;j>=0;j--){
				if(pos+j<=n&&x[j+pos]<dx){
					pos+=j;
				}
			}
			while(pos+1<=n&&x[pos+1]<dx) pos+=1;
		}
	}
	int L=pos,R=pos+1;
	if(cx){
		while(vis[R]) R++;
		while(vis[L]) L--;
		if(R==n+1){
			cout<<nb<<" ";
			return ;
		}
		if(nb<a[L]&&nb<a[R]){
			cout<<nb<<" ";
			return ;
		}else{
			if(nb<a[R]){
				cx=0;
				ltim=ltim-(x[R]-dx)-(x[R]-x[L]);
				if(ltim<0){
					cout<<nb<<" ";
					return ;
				}else{
					dx=x[L];
					pos=L-1;
					nb+=a[L];
					vis[L]=1;
					dfs(nb,dx,ltim,pos,cx);
				}
			}else{
				cx=1;
				ltim=ltim-(x[R]-dx);
				if(ltim<0){
					cout<<nb<<" ";
					return ;
				}else{
					dx=x[R];
					pos=R-1;
					nb+=a[R];
					vis[R]=1;
					dfs(nb,dx,ltim,pos,cx);
				}
			}
		}
	}else{
		while(vis[R]) R++;
		while(vis[L]) L--;
		if(L==0){
			cout<<nb<<" ";
			return ;
		}
		if(nb<a[L]&&nb<a[R]){
			cout<<nb<<" ";
			return ;
		}else{
			if(nb<a[L]){
				cx=1;
				ltim=ltim-(dx-x[L])-(x[R]-x[L]);
				if(ltim<0){
					cout<<nb<<" ";
					return ;
				}else{
					dx=x[R];
					pos=R-1;
					nb+=a[R];
					vis[R]=1;
					dfs(nb,dx,ltim,pos,cx);
				}
			}else{
				cx=0;
				ltim=ltim-(dx-x[L]);
				if(ltim<0){
					cout<<nb<<" ";
					return ;
				}else{
					dx=x[L];
					pos=R-1;
					nb+=a[L];
					vis[L]=1;
					dfs(nb,dx,ltim,pos,cx);
				}
			}
		}
	}
}
void solve(){
	int mina=1e9,maxn=-1;
	cin>>n>>q;
//	memset(a,0,sizeof a);memset(x,0,sizeof x);memset(vis,false,sizeof vis);
	a.clear(),x.clear(),vis.clear();
	a.resize(n+1),x.resize(n+1),vis.resize(n+1);
	for(int i=1;i<=n;i++){
		cin>>a[i];
		mina=min(a[i],mina);
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		maxn=max(maxn,x[i]);
	}
	for(int i=1;i<=q;i++){
		int b,y;
		long long r;
		cin>>b>>y>>r;
		if(b<mina||y>maxn){
			cout<<b<<" ";
		}else{
			dfs(b,y,r,0,1);
		}
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
}
