#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define pnt pair<int,int>
#define lowbit(x) ((x)&(-(x)))
int a[1000001],n,p;
const int mod=1e9+7;
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1)res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
int vis[1000001],b[1000001],c[1000001];
void solve(){
	scanf("%lld %lld",&n,&p);
	int res=0;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		res=res*10+a[i];
	}
	queue<int>q;
	q.push(res);
	vis[res]=1;
	int ans=0;
	while(!q.empty()){
		int u=q.front();
		q.pop();
		int cnt=0;
		for(int i=n;i>=1;i--){
			b[i]=u%10;
			u/=10;
			cnt+=b[i];
		}
		ans=ans+qpow(p,cnt);
		ans%=mod;
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++){
				for(int k=i;k<=j;k++){
					for(int l=1;l<=n;l++)c[l]=b[l];
					for(int l=i;l<=j;l++){
						c[l]=k;
					}
					int rres=0;
					for(int l=1;l<=n;l++){
						rres=rres*10+c[l];
					}
					if(!vis[rres]){
						vis[rres]=1;
						q.push(rres);
					}
				}
			}
		}
	}
	printf("%lld\n",ans);
	memset(vis,0,sizeof(vis));
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);cout.tie(0);
	int T=1,cd;
	scanf("%lld %lld",&cd,&T);
	while(T--){
		solve();
	}
}