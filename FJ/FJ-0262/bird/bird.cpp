#include<bits/stdc++.h>
#define int long long
#define fst first
#define scd second
#define pb push_back
using namespace std;
typedef pair<int,int> pii;
const int N=5e3+100;
const int M=1e9+7;
int a[N],ans;
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%M;
		y>>=1,x=x*x%M;
	}
	return res;
}
void dfs(int now,int x[],int len,int sum,int p){
	if(now==len){
		ans=(ans+qpow(p,sum+x[now]));
		for(int i=1;i<=len;i++)
			if(x[i]!=len)ans=(ans+qpow(p,sum+i));
		return;
	}
	for(int i=1;i<=len;i++){
		if(now>=i&&x[i]==now)continue;
			bool f=1;
			if(f){
				int t=x[i];x[now]=i;
				dfs(now+1,x,len,sum+i,p);
				x[now]=t;
			}
	}
	dfs(now+1,x,len,sum+x[now],p);
}
void solve(){
	int n,p;cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	ans=0;
	dfs(1,a,n,0,p);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,T;cin>>c>>T;
	while(T--)solve();
	return 0;
}

