#include<bits/stdc++.h>
#define int long long
#define N 5005
using namespace std;
const int mod=1e9+7;
int c,T,n,p,a[N],b[N],ans,pw[N*N],vis[N];
unordered_map<int,int>qwq;
void dfs(){
	int rr=0;
	for(int i=1;i<=n;++i)rr=rr*10+b[i];
	if(qwq.count(rr))return;
	qwq[rr]=1;
	int s=0;
	for(int i=1;i<=n;++i)s+=b[i];
	ans=(ans+pw[s])%mod;
	for(int i=1;i<=n;++i){
		for(int j=i;j<=n;++j){
			for(int k=i;k<=j;++k){
				int c[7];
				for(int l=i;l<=j;++l)c[l]=b[l],b[l]=k;
				dfs();
				for(int l=i;l<=j;++l)b[l]=c[l];
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		qwq.clear();
		cin>>n>>p;
		pw[0]=1;
		for(int i=1;i<=n*n;++i)pw[i]=pw[i-1]*p%mod;
		int ff=1;
		for(int i=1;i<=n;++i)cin>>a[i],b[i]=a[i],ff&=(a[i]==i);
		ans=0;
		dfs();
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 6
1 2
1
2 2
1 2
3 2
1 2 3
4 2
1 2 3 4
5 2
1 2 3 4 5
6 2
1 2 3 4 5 6
*/
