// SN-0238 西安辅轮中学
// jrlzy c bird
#include <bits/stdc++.h>
int TTT=1,Cid;
#define LL long long
#define UL unseigned long long
#define SH short
#define DB double
#define LB long double
#define md 1000000007
using namespace std;
mt19937 MT (clock()^time(NULL));

void ad (int &x,int y) { x+=y; if (x>=md) x-=md; }
int n,p,a[20],f[1000000],b[1000000];
int gt () { int t=0; for (int i=1;i<=n;++i) t=t*(n+1)+a[i]; return t; }
void qp (int t) { for (int i=n;i>=1;--i) a[i]=t%(n+1),t/=n+1;  }
void dfs (int s)
{
	if (f[s]) return ; f[s]=1;
	for (int l=1;l<=n;++l) for (int x=l;x<=n;++x) for (int r=x;r<=n;++r)
	{
		qp(s); for (int i=l;i<=r;++i) a[i]=x; dfs(gt());
	}
}
void mian ()
{
	for (int i=0;i<1000000;++i) f[i]=0;
	cin>>n>>p; for (int i=1;i<=n;++i) cin>>a[i];
	for (int i=(b[0]=1);i<1000000;++i) b[i]=(1LL*b[i-1]*p)%md;
	dfs(gt()); int t=0; for (int i=0;i<1000000;++i) if (f[i])
	{
		qp(i); int s=0; for (int j=1;j<=n;++j) s+=a[j]; ad(t,b[s]);
	}
	cout<<t<<'\n';
}

int main ()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	freopen(".in","r",stdin);
//	freopen(".out","w",stdout);
	
	cin>>Cid;
	cin>>TTT;
	while (TTT--) mian();
	
	
	
	exit(0);
}
/*

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
