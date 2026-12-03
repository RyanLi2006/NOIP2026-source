#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5,MOD=1e9+7;
int a[N],b[N],ans=0;
int n,p;
map<int,int>ma;
int qp(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=(res*a)%MOD;
		a=(a*a)%MOD;
		b>>=1;
	}
	return res;
}
void js(){
	int sum=0;
	int cnt=0;
	for(int i=1;i<=n;i++){
		sum+=b[i];
		cnt=cnt*10+b[i]%MOD;
	}
	if(ma[cnt])return ;
	ma[cnt]=1;
	ans=(ans+qp(p,sum))%MOD;
}
void dfs(int u,int lst){
	if(u==n+1){
		js();
		return ;
	}
	if(lst<=u){
		b[u]=lst;
		dfs(u+1,lst);
		b[u]=0;
	}
	if(lst==u){
		if(a[u-1]==lst){
			for(int i=1;i<=n;i++){
				b[u]=i;
				dfs(u+1,i);
				b[u]=0;
			}
		}
	}
	if(lst!=u){
		for(int i=1;i<=n;i++){
			b[u]=i;
			dfs(u+1,i);
			b[u]=0;
		}
	}
	if(lst==u&&a[u]!=u){
		return ;
	}
	b[u]=a[u];
	dfs(u+1,a[u]);
	b[u]=0;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		dfs(1,1);
		cout<<ans<<"\n";
	}
} 
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0


0 1
3 1
2 1 0
*/
