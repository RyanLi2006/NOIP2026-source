#include<bits/stdc++.h>
#define int long long
#define pb push_back
#define il inline
#define re register
#define pii pair<int,int>
#define fs first
#define sc second
using namespace std;
il int read()
{
	re int x=0;
	re int ff=1;
	re char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')ff=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*ff;
}
const int N=5006;
const int mod=1e9+7;
int c,t,n,m,a[N],pw[N*N],f[N][N],g[N],qwq[N],awa;
il void add(re int& x,re int y)
{
	x+=y,(x>=mod?x-=mod:0);
	return;
}
il void solve1()
{
	printf("%lld\n",qwq[n]);
	return;
}
il void dfs(re int now)
{
	if(!now){
		re int z=0;
		for(re int i=1;i<=n;i++)
			z=z*(n+1)+qwq[i];
		if(!pw[z]){
			pw[z]=1,z=0;
			for(re int i=1;i<=n;i++)
				z+=qwq[i];
			add(awa,a[z]);
		}
		return;
	}
	re vector<int> now_;
	for(re int i=1;i<=now;i++)
		now_.pb(qwq[i]);
	dfs(now-1);
	for(re int i=1;i<=now;i++){
		for(re int j=i;j<=now;j++)
			qwq[j]=i;
		dfs(now-1);
		for(re int j=i;j<=now;j++)
			qwq[j]=now_[j-1];
	}
	for(re int i=1;i<=now;i++){
		for(re int j=i;j<=now;j++)
			qwq[j]=now;
		for(re int k=i+1;k<=now;k++){
			for(re int k_=k;k_<=now;k_++)
				qwq[k_]=k;
			dfs(now-1);
			for(re int k_=k;k_<=now;k_++)
				qwq[k_]=now_[k_-1];
		}
		for(re int j=i;j<=now;j++)
			qwq[j]=now_[j-1];
	}
	return;
}
il void solve2()
{
	memset(pw,0,sizeof(pw)),awa=0;
	for(re int i=1;i<=n;i++)qwq[i]=a[i];
	for(re int i=a[0]=1;i<=n*n;i++)
		a[i]=a[i-1]*m%mod;dfs(n);
	printf("%lld\n",awa);
	return;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=read(),t=read();
	while(t--){
		n=read(),m=read();
		for(re int i=1;i<=n;i++)
			a[i]=read();
//		if(c<=2){
//			solve2();
//			continue;
//		}
		for(re int i=pw[0]=1;i<=n*n;i++)
			pw[i]=pw[i-1]*m%mod;
		memset(qwq,0,sizeof(qwq));
		qwq[0]=1;
		for(re int i=1;i<=n;i++){
			for(re int j=1;j<=i;j++)
				add(qwq[i],qwq[i-1]*pw[j]%mod);
			for(re int j=1;j<i;j++)
				add(qwq[i],qwq[j-1]*pw[i]%mod*qwq[i-j]%mod*pw[(i-j)*j]%mod);
		}
		if(c==3){
			solve1();
			continue;
		}
		memset(f,0,sizeof(f));
		for(re int i=1;i<=n;i++){
			f[i][i]=pw[i];
			if(a[i]^i&&a[i])add(f[i][i],pw[a[i]]);
			f[i][i-1]=1;
		}
		for(re int ln=2;ln<=n;ln++)
			for(re int i=1;i<=n-ln+1;i++){
				re int j=i+ln-1;
				for(re int k=i;k<=j;k++)
					add(f[i][j],f[i][j-1]*pw[k]%mod);
				if(a[j]>j||a[j]<i&&a[j])
					add(f[i][j],f[i][j-1]*pw[a[j]]%mod);
				for(re int k=j-1;k>=i;k--)
					if(a[k]^j)
						add(f[i][j],f[i][k-1]*pw[j]%mod*f[k+1][j]%mod);
			}
//		printf("%lld---\n",f[1][3]);
//		for(re int i=1;i<=n;i++)
//			printf("%lld ",f[i]);
//		printf("\n");
		re vector<int> v;v.pb(0);
		for(re int i=1;i<=n;i++)
			if(!a[i])v.pb(i);
		memset(g,0,sizeof(g));
		g[0]=1,v.pb(n+1),f[n+1][n]=1;
		for(re int i=1;i<v.size();i++)
			for(re int j=0;j<i;j++)
//				add(g[i],f[v[i]-v[j]-1]*pw[(v[i]-v[j]-1)*v[j]]%mod*g[j]%mod);
				add(g[i],f[v[j]+1][v[i]-1]*g[j]%mod);
//		printf("%lld,%lld\n",g[v.size()-1],f[n]);
		printf("%lld\n",g[v.size()-1]);
	}
	return 0;
}
