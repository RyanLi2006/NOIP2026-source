#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=500,MOD=1e9+7;
ll a[N];ll n,p;
int t[1000000];
int b[N],vis[N];
ll ans=0;
ll pow(ll a,ll b){
	ll sum=1;
	while(b){
		if(b&1)sum=sum*a%MOD;
		b>>=1;
		a=a*a%MOD;
	}
	return sum%MOD;
}
void dfs(int step){
	if(step>n+1)return ;
	if(step<=n+1){
		int x=0;ll s=0;
		for(int i=1;i<=n;i++){
			x=10*x+b[i];
			s+=b[i];
		}
		if(!t[x]){
			ans+=pow(p,s);
		}
		t[x]=1;
	}
	dfs(step+1);
	int c[10];
	for(int i=1;i<=n;i++)c[i]=b[i];
	for(int k=1;k<=n;k++){
		if(!vis[k])
		for(int l=1;l<=k;l++){
			for(int r=k;r<=n;r++){
				for(int i=l;i<=r;i++)b[i]=k;
				vis[k]=1;
				dfs(step+1);
				for(int i=l;i<=r;i++)b[i]=c[i];
			}
		}
		vis[k]=0;
	}
	
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,tt;
	cin>>c>>tt;
	while(tt--){
		cin>>n>>p;
		ans=0;
		memset(t,0,sizeof t);
		for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i];
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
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
