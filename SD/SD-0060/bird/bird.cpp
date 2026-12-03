#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
#define pr(x) pair<x,x>
#define up(i,j,k,l) for(int i=j;i<=k;i+=l)
#define down(i,j,k,l) for(int i=j;i>=k;i-=l)
using namespace std;
const int N=2e2+10,MOD=1e9+7;
int n,p;
int a[N],b[N];
int qpow(int a,int k)
{
	int res=1;
	while(k){
		if(k&1){
			res=1ll*res*a%MOD;
		}
		a=1ll*a*a%MOD;
		k>>=1;
	}
	return res;
}
int ans;
void dfs(int u)
{
	if(u==n+1){
		int sum=0;
		up(i,1,n,1){
			if(b[i]<a[i] && b[i]==0){
				return;
			}
			sum+=b[i];
		}
		ans=(ans+qpow(p,sum))%MOD;
		return;
	}
	up(i,0,n,1){
		b[u]=i;
		dfs(u+1);
	}
	return;
}
void solve()
{
	cin>>n>>p;
	up(i,1,n,1){
		cin>>a[i];
	}
	ans=0;
	dfs(1);
	cout<<ans<<endl;
	return;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int cid,_=1;
	cin>>cid>>_;
	up(i,1,_,1){
		solve();
	}
	return 0;
}

