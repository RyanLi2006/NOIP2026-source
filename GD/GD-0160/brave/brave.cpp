#include <bits/stdc++.h>

using namespace std;

#define int long long

#define fileio(x,y) freopen(x,"r",stdin),freopen(y,"w",stdout)
#define tup tuple<int,int,int,int>
#define fir(x) (get<0>(x))
#define sec(x) (get<1>(x))
#define thr(x) (get<2>(x))
#define fth(x) (get<3>(x))
#define pii pair<int,int>
#define bit(x) bitset<x>
#define pb emplace_back
#define i12 __int128_t
#define mt make_tuple
#define mp make_pair

const int	mod=998244353;
const int	maxn=5e5+10;

tup q[maxn];
int st1[22][maxn],st2[22][maxn],lg[maxn];
int p[maxn],lp[maxn],rp[maxn];
int a[maxn],b[maxn],res[maxn];
int n,m;

inline int get1(int l,int r) { if(l>r) return -1e18; int k=lg[r-l+1]; return max(st1[k][l],st1[k][r-(1<<k)+1]); }
inline int get2(int l,int r) { if(l>r) return -1e18; int k=lg[r-l+1]; return max(st2[k][l],st2[k][r-(1<<k)+1]); }

void work()
{
	/* Code */
	cin>>n>>m;
	for(int i=1; i<=n; i++) cin>>a[i],p[i]=p[i-1]+a[i];
	for(int i=1; i<=n; i++) cin>>b[i];
	for(int i=1,x,y,z; i<=m; i++) cin>>x>>y>>z,q[i]=mt(y,x,z,i);
	for(int i=1; i<=n; i++) st1[0][i]=lp[i]=a[i]+p[i],st2[0][i]=rp[i]=a[i]-p[i-1];
	for(int i=1; i<=lg[n]; i++)
		for(int l=1,r=1<<i; r<=n; l++,r++)
			st1[i][l]=max(st1[i-1][l],st1[i-1][l+(1<<(i-1))]),
			st2[i][l]=max(st2[i-1][l],st2[i-1][l+(1<<(i-1))]);
	sort(q+1,q+m+1); b[n+1]=1e18;
	for(int i=1,j=1; i<=n+1; i++)
	{
		while(j<=m&&fir(q[j])<=b[i])
		{
			int l=i-1,r=i;
			int pos=fir(q[j]),att=sec(q[j]),t=thr(q[j]),id=fth(q[j]);
//			cerr<<"brave "<<pos<<' '<<att<<' '<<t<<' '<<id<<' '<<l<<' '<<r<<'\n';
			for(int ty=0,f=0; ; ty^=1,f=1)
			{
				if(!ty) // move right
				{
					if(att-p[l]>=get2(r,n)) // to the right most
					{
						int stop=upper_bound(b+r,b+n+1,pos+t)-b-1;
//						cerr<<"right most "<<stop<<'\n';
						att+=p[stop]-p[r-1];
						break;
					}
					int ll=r,rr=n;
					while(ll<rr)
					{
						int mid=(ll+rr)>>1;
						if(att-p[l]>=get2(r,mid)) ll=mid+1;
						else rr=mid;
					}
					if(ll==r&&f) break; // +-* between
					int tt=b[ll]-pos; // r -> ll-1
					if(t<tt) // ready to stop
					{
						int stop=upper_bound(b+r,b+ll,pos+t)-b-1;
//						cerr<<"ready to stop right "<<stop<<'\n';
						att+=p[stop]-p[r-1];
						break;
					}
					r=ll; pos=b[r]; t-=tt;
//					cerr<<"collide right "<<pos<<' '<<att<<' '<<t<<' '<<id<<' '<<l<<' '<<r<<'\n';
				}
				else // move left
				{
					// att + p[r-1] >= a[l] + p[l] = lp[l]
					if(att+p[r-1]>=get1(1,l)) // to the left most
					{
						int stop=lower_bound(b+1,b+l+1,pos-t)-b;
//						cerr<<"left most "<<stop<<'\n';
						att+=p[l]-p[stop-1];
						break;
					}
					int ll=1,rr=l;
					while(ll<rr)
					{
						int mid=(ll+rr+1)>>1;
						if(att+p[r-1]>=get1(mid,l)) rr=mid-1;
						else ll=mid;
					}
					if(ll==l&&f) break; // move between
					int tt=pos-b[ll]; // ll+1 <- l
					if(t<tt) // ready to stop
					{
						int stop=lower_bound(b+ll+1,b+l+1,pos-t)-b;
//						cerr<<"ready to stop left "<<stop<<'\n';
						att+=p[l]-p[stop-1];
						break;
					}
					l=ll; pos=b[l]; t-=tt;
//					cerr<<"collide left "<<pos<<' '<<att<<' '<<t<<' '<<id<<' '<<l<<' '<<r<<'\n';
				}
			}
//			cerr<<"after "<<pos<<' '<<att<<' '<<t<<' '<<id<<' '<<l<<' '<<r<<'\n';
			res[id]=att+p[r-1]-p[l]; j++;
		}
	}
	for(int i=1; i<=m; i++) cout<<res[i]<<' '; cout<<'\n';
	return;
}

signed main()
{
	fileio("brave.in","brave.out");
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t,stTime=clock();
	cin>>t>>t;
	lg[1]=0; for(int i=2; i<maxn; i++) lg[i]=lg[i>>1]+1;
	while(t--) work();
	cerr<<"Time : "<<(double)(clock()-stTime)/CLOCKS_PER_SEC<<'\n';
	return 0;
} // Cellinia Texas.
