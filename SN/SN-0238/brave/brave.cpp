// SN-0238 西安辅轮中学
// jrlzy b brave
#include <bits/stdc++.h>
int TTT=1,Cid;
#define LL long long
#define UL unseigned long long
#define SH short
#define DB double
#define LB long double
const int N=500005,d=18;
using namespace std;
mt19937 MT (clock()^time(NULL));


int n,Q,a[N],x[N];
LL sl[N],sr[N],f[N][19],g[N][19];
LL ps,sm,tp; int L,R;
int fd ()
{
	int l=1,r=n,t=0; while (l<=r) { int mi=(l+r)>>1; if (ps>x[mi]) t=mi,l=mi+1; else r=mi-1; } return t;
}
void qr ()
{
	LL lm=sm-sl[R-1]; for (int j=d;~j;--j) if (R+(1<<j)-1<=n&&tp>=x[R+(1<<j)-1]-ps&&f[R][j]<=lm) R+=1<<j;
}
void ql ()
{
	LL lm=sm-sr[L+1]; for (int j=d;~j;--j) if (L-(1<<j)+1>=1&&tp>=ps-x[L-(1<<j)+1]&&g[L][j]<=lm) L-=1<<j;
}
void qu ()
{
	cin>>sm>>ps>>tp; L=fd(),R=L+1;
	int o=0; while (1)
	{
		if (R>n) return ; int rr=R; qr(),sm+=sl[R-1]-sl[rr-1]; if (R>n||R==rr&&o) return ; tp-=x[R]-ps,ps=x[R],o=(R==rr); if (tp<=0) return ;
		if (L<1) return ; int ll=L; ql(),sm+=sr[L+1]-sr[ll+1]; if (L<1||L==ll&&o) return ; tp-=ps-x[L],ps=x[L],o=(L==ll); if (tp<=0) return ;
	}
}
void mian ()
{
	cin>>n>>Q; for (int i=1;i<=n;++i) cin>>a[i]; for (int i=1;i<=n;++i) cin>>x[i];
	for (int i=1;i<=n;++i) sl[i]=sl[i-1]+a[i];
	for (int i=1;i<=n;++i) f[i][0]=a[i]-sl[i-1];
	for (int j=0;j<d;++j) for (int i=1;i<=n;++i) if (i+(1<<(j+1))-1<=n) f[i][j+1]=max(f[i][j],f[i+(1<<j)][j]);
	for (int i=n;i>=1;--i) sr[i]=sr[i+1]+a[i];
	for (int i=1;i<=n;++i) g[i][0]=a[i]-sr[i+1];
	for (int j=0;j<d;++j) for (int i=1;i<=n;++i) if (i-(1<<(j+1))+1>=1) g[i][j+1]=max(g[i][j],g[i-(1<<j)][j]);
	while (Q--) qu(),cout<<sm<<' '; for (int i=1;i<=n;++i) sr[i]=0;
}

int main ()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>Cid;
	cin>>TTT;
	while (TTT--)
		mian(),cout<<'\n';
	exit(0);
}
