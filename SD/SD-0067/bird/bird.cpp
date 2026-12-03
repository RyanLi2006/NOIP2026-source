#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e3+10,M=2.5e7+10;
const int inf=0x3f3f3f3f;
const ll mod=1e9+7;
int n,a[N],c,t,sum[N];
ll p,powp[M],dp[N][N],g[N];
map <int,int> mp;
queue <int> Q;
void init(){
	int maxn=n*(n+1)/2;
	maxn+=10;
	powp[0]=1;
	for(int i=1;i<maxn;i++)powp[i]=powp[i-1]*p%mod;
}
void solve1(){
		memset(g,0,sizeof(g));
		for(int i=1;i<=n;i++)scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
		if(p!=1)init();
		for(int i=1;i<=n;i++)dp[i][i]=powp[i];
		for(int len=1;len<=n;len++){
			for(int l=1;l<=n;l++){
				int r=l+len-1;
				if(r>n)continue;
				for(int L=l;L>=1;L--){
					for(int R=r;R<=n;R++){
						if(L==l&&R==r)continue;
						ll mul=0;
						int addl=R-L-r+l;
						if(p==1)mul=r-l+1;
						else {
							for(int i=l;i<=r;i++)mul=(mul+powp[addl*i])%mod;
						}
						dp[L][R]=(dp[L][R]+dp[l][r]*mul%mod)%mod;
					}
				}
			}
		}
		g[0]=1;
		for(int i=1;i<=n;i++){
			for(int j=0;j<i;j++){
				g[i]=(g[i]+dp[j+1][i])%mod;
			}
		}
		printf("%lld\n",g[n]);
}
void solve2(){
	mp.clear();
	init();
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	int tmp=0,st=0;
	ll ans=0;
	for(int i=1;i<=n;i++)st=st*10+a[i],tmp+=a[i];
	ans=powp[tmp];
	mp[st]=1;
	Q.push(st);
	while(!Q.empty()){
		int x=Q.front();Q.pop();
		int X[16];
		int tmp=x;
		for(int i=1;i<=n;i++)X[i]=tmp%10,tmp/=10;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=n;l++){
				for(int r=l;r<=n;r++){
					if((l>i)||(r<i))continue;
					int y=0,sum=0;
					for(int j=1;j<=n;j++){
						if((j>=l)&&(j<=r))y=y*10+i,sum+=i;
						else y=y*10+X[n-j+1],sum+=X[n-j+1];
					}
					if(mp.count(y))continue;
				//	printf("%d %d %d\n",x,y,sum);
					ans=(ans+powp[sum])%mod;
					mp[y]=1;
					Q.push(y);
				}
			}
		}
	}
	printf("%lld\n",ans%mod);
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%lld",&n,&p);
		if(c>=4)solve1();
		else solve2();
	}
	return 0;
}

