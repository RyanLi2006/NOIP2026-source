#include<bits/stdc++.h> 
using namespace std;
#define int long long
#define mid ((l+r)>>1)
#define lc (idx<<1)
#define rc (idx<<1|1)
constexpr int N=16+10,mod=1e9+7;
int a[N],b[N];
unsigned int hsh[N];
int getrad(){
	return ((rand()<<15)^rand())^((rand()<<15)^rand());
}
unordered_map<int,int> mp;
int pw[N*N];
int n,p,ans;
unsigned int bse;
int cs=0;
void dfs(int now){
	cs++;
	if(now>n*2){
		int res=0;
		int cnt=0; 
		for(int i=1;i<=n;i++)res=res*bse%mod,res+=hsh[i]*b[i]%mod,res%=mod,cnt+=b[i];
		if(!mp[res])mp[res]=1,ans+=pw[cnt];
		return;
	}
	dfs(now+1);
	for(int i=1;i<=n;i++){
		for(int l=1;l<=i;l++){
			int tmp[N]={0};
			memcpy(tmp,b,sizeof tmp);
			b[l]=i;
			dfs(now+1);
			for(int r=i+1;r<=n;r++){
				b[r]=i;
				dfs(now+1);
			}
			memcpy(b,tmp,sizeof tmp);
		}
	}
}
void solve(){
	ans=0;
	mp.clear();
	pw[0]=1;
	scanf("%lld%lld",&n,&p);
	for(int i=1;i<=n;i++)scanf("%lld",a+i),hsh[i]=getrad(),b[i]=a[i];
	for(int i=1;i<=n*n;i++)pw[i]=pw[i-1]*p%mod;
	bse=getrad();
	dfs(0);
	printf("%lld\n",ans);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--)solve();
}
/*
0 5
16 898705158
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16
16 334165988
0 0 0 0 0 0 0 0 0 0 0 0 0 0 0 0
16 720028733
4 6 0 5 9 4 7 5 9 10 15 15 12 11 11 16
16 290137386
5 4 4 3 0 1 15 3 15 12 8 1 12 9 1 14
16 768619920
8 1 12 9 4 5 13 9 10 16 3 11 6 14 15 7

*/

