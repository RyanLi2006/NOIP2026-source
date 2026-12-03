#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,mod=998244353;
int c,t,n,p,a[N],qp[N*N];
unordered_map<int,int> mp;
int dfs(int d,int s){
	if(mp.count(s*(n+1)+d))return mp[s*(n+1)+d];
	if(d==n+1)return qp[s];
	int res=0;
	if(a[d]!=d)res=dfs(d+1,s+a[d]);
	for(int i=d;i<=n;i++){
		for(int j=d;j<=i;j++){
			res=(res+dfs(i+1,s+j*(i-d+1)))%mod;
		}
	}
	return mp[s*(n+1)+d]=res;
}
array<int,7> q;
map<array<int,7>,bool> m; 
int dfs2(){
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			for(int k=i;k<=j;k++){
				for(int l=i;l<=j;l++)q[l]=k;
			}
		}
	}
	if(!m[q])dfs();
	m[q]=1;
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p,mp.clear(),m.clear(),q={0},qp[0]=1;
		for(int i=1;i<=n*n;i++)qp[i]=qp[i-1]*p%mod;
		for(int i=1;i<=n;i++)cin>>a[i],q[i]=a[i];
		if(c==4||c==5||c==10||c==3)cout<<dfs(1,0)<<'\n';
		else dfs2(1,0),cout<<m.size()<<'\n';
	}
}
/*
0 1
3 1
2 1 0
*/
