#include <bits/stdc++.h>
#define int long long

using namespace std;
const int N=5e5+5;

int n,q;
int ans;
int a[N],x[N];
bool vis[N];

int loc(int y){
	int res=n+1,l=1,r=n;
	while(l<=r){
		int mid=l+r>>1;
		if(x[mid]>y) res=mid,r=mid-1;
		else l=mid+1;
	}
	return res;
}

void dfs(int b,int i,int hp,int op){
	if(ans!=-1) return;
//	cout<<"now: "<<b<<" "<<i<<" "<<hp<<" "<<op<<"\n";
	if(!hp){
		ans=b;
		return;
	}
	int j=i+op;
	while(vis[j]){
		j+=op;
		if( (j<1&&op==-1) || (j>n&&op==1)){
			ans=b;
			return;
		} 
	}
	if( (j<1&&op==-1) || (j>n&&op==1)){
		ans=b;
		return;
	}
	
	if(b<a[i]&&b<a[j]){
		ans=b;
		return;
	}
	 
	int d=abs(x[i]-x[j]);
	if(d>hp){
		ans=b;
		return;
	}
	if(b>=a[j]) vis[j]=true,dfs(b+a[j],j,hp-d,op);
	else dfs(b,j,hp-d,-op);
}

void Asolve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	x[n+1]=1e9;
	while(q--){
		for(int i=0;i<=n+1;i++) vis[i]=false;
		int b,y,r;
		cin>>b>>y>>r;
		int o=loc(y);
		if(o==n+1||r<x[o]-y){
			cout<<b<<" ";
			continue;	
		}
		if(b<a[o]&& (o==1||b<a[o-1]) ){
			cout<<b<<" ";
			continue;
		}
		r-=(x[o]-y);
		ans=-1;
		if(b>=a[o]) vis[o]=true,dfs(b+a[o],o,r,1);
		else dfs(b,o,r,-1);
		cout<<ans<<" ";
	}	
	cout<<"\n";
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin.tie(nullptr)->sync_with_stdio(false);
	int C,T;
	cin>>C>>T;
	while(T--) Asolve();
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

6 6
2 1 8 2 1 1
-6 -4 -2 0 2 4
1 -5 6
1 -5 7
1 -5 8
1 -5 1000
1 -5 1000
2 -5 1000

6 6
1 30 1 2 1 1
-6 -4 -2 0 2 4
2 -1 2
2 -1 3
2 -1 4
1 -1 1000
2 -1 1000
3 -1 1000
*/
