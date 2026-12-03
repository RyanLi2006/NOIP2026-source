#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5005;
const ll mod=1e9+7;
int c,t;
int n;
ll p;
int a[N];
bool vis[10][10][10][10][10][10];
ll maxn;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}
bool is(){
	if(n==1)if(!vis[a[1]][0][0][0][0][0])return 0;
	if(n==2)if(!vis[a[1]][a[2]][0][0][0][0])return 0;
	if(n==3)if(!vis[a[1]][a[2]][a[3]][0][0][0])return 0;
	if(n==4)if(!vis[a[1]][a[2]][a[3]][a[4]][0][0])return 0;
	if(n==5)if(!vis[a[1]][a[2]][a[3]][a[4]][a[5]][0])return 0;
	if(n==6)if(!vis[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]])return 0;
	return 1;
}
void dfs(ll sum){
	if(is())return;
	if(n==1)if(!vis[a[1]][0][0][0][0][0])vis[a[1]][0][0][0][0][0]=1;
	if(n==2)if(!vis[a[1]][a[2]][0][0][0][0])vis[a[1]][a[2]][0][0][0][0]=1;
	if(n==3)if(!vis[a[1]][a[2]][a[3]][0][0][0])vis[a[1]][a[2]][a[3]][0][0][0]=1;
	if(n==4)if(!vis[a[1]][a[2]][a[3]][a[4]][0][0])vis[a[1]][a[2]][a[3]][a[4]][0][0]=1;
	if(n==5)if(!vis[a[1]][a[2]][a[3]][a[4]][a[5]][0])vis[a[1]][a[2]][a[3]][a[4]][a[5]][0]=1;
	if(n==6)if(!vis[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]])vis[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
	maxn=max(maxn,sum);
	for(int z=3;z>=1;--z){
		for(int i=1;i<=n;++i){
			for(int k=1;k<=n;++k){
			for(int l=1;l<=i;++l){
				for(int r=n;r>=i;--r){
					if(k>=i)for(int j=i;j<=k;++j)a[j]=k;
					else for(int j=k;j<=i;++j)a[j]=k;
					ll res=0;
					for(int c=1;c<=n;++c)res=(res+a[c])%mod;
					dfs(sum+qpow(p,res));
				}
			}
		}
        }
    }
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		memset(vis,0,sizeof vis);
		cin>>n>>p;
		maxn=0;
		for(int i=1;i<=n;++i){
			cin>>a[i];
			maxn=(maxn+a[i])%mod;
		}
		maxn=qpow(p,maxn);
		dfs(maxn);
		cout<<maxn<<"\n";
	}
    return 0;
}
