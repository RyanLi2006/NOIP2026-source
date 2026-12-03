#include <bits/stdc++.h>
#define For(i,s,e) for(int i=s;i<=e;i++)
#define dFor(i,s,e) for(int i=s;i>=e;i--)
#define int long long
#define mp(a,b) make_pair(a,b)
using namespace std;
const int N=5010;
const int M=1e9+7;
int c,t,n,p,a[N],ans,b[N];
stack<pair<int,int> >st;
int qpow(int x,int y){
	if(x==1 || y==0)return 1;
	int s=1;
	for(;y;y>>=1,x=x*x%M)if(y&1)s=s*x%M;
	return s;
}
void dfs(int u,int s){
	while(st.top().first!=0 && u>st.top().first)st.pop();
	int v=st.top().first,w=st.top().second;
	if(u==n+1){
		ans=(ans+qpow(p,s))%M;
//		For(i,1,n)cout<<b[i]<<" ";
//		cout<<endl;
		return;
	}
	if(!a[u] && !v){b[u]=0;dfs(u+1,s);}
//	if(a[u]<w){
//		st.push(mp(n+1,u+1));
//		b[u]=a[u];
//		dfs(u+1,s+a[u]);
//	}
	For(i,w,n){
		if(a[u]!=i || v){
			st.push(mp(i,(u+1)));
		}
		b[u]=i;
		dfs(u+1,s+i);
	}
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		For(i,1,n)scanf("%lld",a+i);
		st.push(mp(0,1));
		ans=0;
		dfs(1,0);
		cout<<ans<<endl;
	}
	return 0;
}

