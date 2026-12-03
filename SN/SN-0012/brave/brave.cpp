#include<bits/stdc++.h>
#define ll long long
#define PII pair<int,int>
using namespace std;

template<typename T1,typename T2>
inline void MAX(T1 &a,T2 b) {a=a<b?b:a;}
template<typename T1,typename T2>
inline void MIN(T1 &a,T2 b) {a=a<b?a:b;}

const int N=5e5+10;

int n,q,l2[N];
ll pre[N],suf[N],a[N],x[N];
ll px[20][N],sx[20][N];

inline ll get_p(int l,int r)
{
	int le=l2[r-l+1];
	return max(px[le][l],px[le][r-(1<<le)+1]);
}

inline ll get_s(int l,int r)
{
	int le=l2[r-l+1];
	return max(sx[le][l],sx[le][r-(1<<le)+1]);
}

void work()
{
	cin>>n>>q;
	for (int i=1;i<=n;i++) cin>>a[i];
	for (int i=1;i<=n;i++) cin>>x[i];
	
	pre[0]=suf[n+1]=0; x[n+1]=1e16; x[0]=-1e16;
	for (int i=1;i<=n;i++) pre[i]=a[i]+pre[i-1];
	for (int i=n;i;i--) suf[i]=a[i]+suf[i+1];
	for (int i=1;i<=n;i++) px[0][i]=a[i]-pre[i-1],sx[0][i]=a[i]-suf[i+1];
	for (int i=1;i<20;i++) for (int j=1;j+(1<<i)-1<=n;j++)
	{
		px[i][j]=max(px[i-1][j],px[i-1][j+(1<<i-1)]);
		sx[i][j]=max(sx[i-1][j],sx[i-1][j+(1<<i-1)]);
	}
	
	while (q--)
	{
		ll b,y,r,f=1; cin>>b>>y>>r;
		int pp=lower_bound(x+1,x+n+1,y)-x; 
		ll a1=-pre[pp-1],a2=-suf[pp];
		
		int v0=0,v1=0; int pr=pp,pl=pp-1;
		while (1)
		{
			if (f)
			{
				int p=pr;
				if (p>n) break;
				r-=x[p]-y; y=x[p];
				if (r<0) break;
				
				int L=p,R=n;
				while (L<R)
				{
					int md=(L+R)>>1;
					if (get_p(p,md)<=a1) L=md+1;
					else R=md;
				} 
				int np=L;
				
				if (x[np]-x[p]>r)
				{
					int g=upper_bound(x+1,x+n+1,y+r)-x-1;
					b+=pre[g]-pre[p-1]; break;
				}
				r-=x[np]-x[p]; pr=np;
				b+=pre[np-1]-pre[p-1]; y=x[np];
				if (b>=a[np]) b+=a[np],v0=v1=0,pr++;
				else 
				{
					f^=1;
					if (p==np) v1=1;
				}
			}
			else
			{
				int p=pl;
				if (p<1) break;
				r-=y-x[p]; y=x[p];
				if (r<0) break;
				
				int L=1,R=p;
				while (L<R)
				{
					int md=(L+R+1)>>1;
					if (get_s(md,p)<a2) R=md-1;
					else L=md;
				} 
				int np=L;
				
				if (x[p]-x[np]>r)
				{
					int g=lower_bound(x+1,x+n+1,y-r)-x;
					b+=suf[g]-suf[p+1]; break;
				}
				r-=x[p]-x[np]; pl=np;
				b+=suf[np+1]-suf[p+1]; y=x[np];
				if (b>=a[np]) b+=a[np],v0=v1=0,pl--;
				else 
				{
					f^=1;
					if (p==np) v0=1;
				}
			}
			if (v0 && v1) break;
		}
		
		if (!q) cout<<b;
		else cout<<b<<" ";
	}
	cout<<"\n";
}

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for (int i=1;i<N;i++) l2[i]=__lg(i);
	ios::sync_with_stdio(0);cin.tie(0);
	int t; cin>>t>>t;
	while (t--) work();

	return 0;
}
/*
0 1
6 6
11 18 3 30 5 12
-102 -94 -79 -70 -57 -49
17 -69 113
28 -111 468
16 -38 114
23 -121 380
10 -36 918
8 -54 659

0 1
6 1
11 18 3 30 5 12
-102 -94 -79 -70 -57 -49
8 -54 659

*/

