#include<bits/stdc++.h>
#define N 200005
#define ll long long
#define mod 1000000007
#define wk(x) write(x),putchar(' ')
#define wh(x) write(x),putchar('\n')
using namespace std;
ll n,m,k,jk,ans,sum,num,cnt,tot;
ll head[N],dis[N],vis[N],wis[N],f[N];
map<ll,ll> F;

void read(ll &x){
	x=0;ll ff=1;char ch=getchar();
	while(!(ch>='0'&&ch<='9')) ff=(ch=='-'?-1:ff),ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+ch-'0',ch=getchar();
	x*=ff;return;
}

void write(ll x){
	if(x<0){x=-x;putchar('-');}
	if(x>=10) write(x/10);
	putchar('0'+(x%10));return;
}

ll ksm(ll x,ll y){
	ll z=1;while(y){
		if(y&1) z=z*x%mod;
		x=x*x%mod;y>>=1;
	}return z;
}

void dfs(ll x){
	if(x>5){ll z=1,zz=0;
		for(ll i=1;i<=n;i++) z=(z*23+(dis[i]+1))%mod,zz+=dis[i];
		if(!F[z]) F[z]=1,(ans+=ksm(m,zz))%=mod;
		return;
	}
	vector<ll> G;dfs(x+1);
	for(ll l=1;l<=n;l++){
		G.clear();
		for(ll r=l;r<=n;r++){
			G.push_back(dis[r]);
			for(ll z=l;z<=r;z++){
				for(ll zz=l;zz<=r;zz++) dis[zz]=z;
				dfs(x+1);
			}
		}
		for(ll r=l;r<=n;r++) dis[r]=G[r-l];
	}return;
}

void solve(){
	read(n),read(m);F.clear();
	for(ll i=1;i<=n;i++) read(dis[i]);
	dfs(1);wh(ans);ans=0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 5
3 1
3 2 1
2 2
1 2
6 401096365
2 2 2 2 2 4
4 475542779
1 4 3 4
5 352823023
2 1 1 4 3

*/
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(jk);read(jk);
	while(jk--) solve();
	return 0;//long long ll ll
}
