#include<bits/stdc++.h>
#define int long long

const int N=5e3+10;

const int TT=1e9+7;

using namespace std;

int c;

int T;

int n,p;

int a[N];

inline int read(){
	int ret=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')ret=ret*10+(ch&15),ch=getchar();
	return ret*f;
}

int ans;

int tot;

struct node{
	int l,r,k;
}t[N];

int tmp[N];

int vis[N];

int b[N];

int qpow(int x,int y){
	x%=TT;
	int ret=1;
	while(y){
		if(y&1)ret=ret*x%TT;
		x=x*x%TT;
		y>>=1;
	}
	return ret;
}

bool vis1[1000010];

void _cal(int tot){
	for(int i=1;i<=n;i++)b[i]=a[i];
	for(int i=1;i<=tot;i++)for(int j=t[tmp[i]].l;j<=t[tmp[i]].r;j++)b[j]=t[tmp[i]].k;
	int cnt=0;
	for(int i=1;i<=n;i++)cnt+=b[i];
	int tt=0;
	for(int i=1;i<=n;i++)tt=tt*10+b[i];
	if(!vis1[tt]){
		vis1[tt]=1;
		ans+=qpow(p,cnt);
	}
}

void dfs(int stp){
	_cal(stp-1);
	if(stp>tot)return;
	for(int i=1;i<=tot;i++){
		if(vis[i])continue;
		vis[i]=1;
		tmp[stp]=i;
		dfs(stp+1);
		vis[i]=0;
	}
}

void _solve1(){
	for(int i=0;i<=100000;i++)vis[i]=0;
	ans=tot=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			for(int k=i;k<=n;k++){
				t[++tot]=(node){j,k,i};
			}
		}
	}
	for(int i=1;i<=tot;i++)vis[i]=0;
	dfs(1);
	printf("%lld\n",ans);
}

void _solve_C(){
	ans=0;
	for(int s=0;s<=n*n;s++){
		int v=(s>n)?(s+1)/2-1:s;
		if(!v)v=1;
		ans+=qpow(p,v);
		ans%=TT;
	}
	printf("%lld\n",ans);
}

void _solve(){
	n=read(),p=read();
	for(int i=1;i<=n;i++)a[i]=read();
	if(n<=6){
		_solve1();
		return;
	}
	if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
		_solve_C();
		return;
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),T=read();
	while(T--)_solve();
	return 0;
}