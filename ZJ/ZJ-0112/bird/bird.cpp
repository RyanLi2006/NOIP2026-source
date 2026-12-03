#include<bits/stdc++.h>
#define ll long long

using namespace std;
const int N=15,P=998244353;
int cc,tt;
int n,base;
int a[N],b[N],p[N],pw[N*N];
int c[N];
set<int>s;
void dfs(int now){
	if(now==n+1){
		int hx=0;
		for(int i=1;i<=n;i++)hx=hx*(n+1)+b[i];
		s.insert(hx);
		return;
	}
	dfs(now+1);
	int u=p[now];
	for(int l=u;l>=1;l--){
		for(int r=u;r<=n;r++){
			for(int j=l;j<=r;j++)c[j]=b[j];
			for(int j=l;j<=r;j++)b[j]=u;
			dfs(now+1);
			for(int j=l;j<=r;j++)b[j]=c[j];
		}
	}
}
int xx[725][7];
void solve(){
	scanf("%d%d",&n,&base);
	for(int i=1;i<=n;i++)scanf("%d",a+i);
	pw[0]=1;
	for(int i=1;i<=n*n;i++)pw[i]=1ll*pw[i-1]*base%P;
	for(int i=1;i<=n;i++)p[i]=i;
	s.clear();
	if(cc==1){
		do{
			for(int i=1;i<=n;i++)b[i]=a[i];
			dfs(1);
		}while(next_permutation(p+1,p+n+1));	
	}else{
		do{
			for(int i=1;i<=n;i++)b[i]=a[i];
			dfs(1);
		}while(next_permutation(p+1,p+n+1));
	}
	int ans=0;
	for(int it:s){
		int ex=0;
		while(it)ex+=it%(n+1),it/=(n+1);
		ans=(ans+pw[ex])%P;
	}
	printf("%d\n",ans);
}
signed main()
{
	srand(time(0));
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	scanf("%d%d",&cc,&tt);
	while(tt--)solve();
	return 0;
}
