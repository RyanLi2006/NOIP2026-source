#include <bits/stdc++.h>
using namespace std;
#define int long long
//#define ll long long
#define REP(i,a,b) for(int (i)=(a);(i)<=(b);(i)++)
#define DEP(i,a,b) for(int (i)=(a);(i)>=(b);(i)--)
#define fir first
#define sec second
#define pb push_back
#define all(x) x.begin(),x.end()
void Ios(){ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);}
const int maxn=5e5+10;
int a[maxn],x[maxn];
int cf[maxn],cf2[maxn];
int q[maxn];
int st[21][maxn];
int st2[21][maxn];
int py;
int ll,rr;
int querymx(int l,int r)
{
	if(rr!=-1)
	l=max(l,rr+1);
	if(l>r) return -1e18;
	int len=__lg(r-l+1);
	return max(st[len][l],st[len][r-(1<<len)+1])+py;
}
int querymx2(int l,int r)
{
	if(ll!=-1)
	r=min(r,ll-1);
	if(l>r) return -1e18;
	int len=__lg(r-l+1);
	return max(st2[len][l],st2[len][r-(1<<len)+1])+py;
}
int querysum(int l,int r)
{
	if(ll==-1&&rr==-1) return q[r]-q[l-1];
	if(ll<=l&&r<=rr) return 0;
	if(rr<l||ll>r) return q[r]-q[l-1];
	if(ll<=l) return q[r]-q[rr];
	return q[ll-1]-q[l-1];
}
void updqj(int l,int r)
{
	if(ll==-1&&rr==-1)
	{
		ll=l;
		rr=r;
		return;
	}
	ll=min(ll,l);
	rr=max(rr,r);
}
void solve()
{
	int n,Q;
	cin>>n>>Q;
	REP(i,1,n) cin>>a[i];
	REP(i,1,n) cin>>x[i];
	a[n+1]=0;a[0]=0;
	REP(i,1,n+1) q[i]=q[i-1]+a[i];
	REP(i,1,n) cf[i]=a[i]-q[i-1],cf2[i]=a[i]-(q[n]-q[i]);
	REP(i,1,n) st[0][i]=cf[i],st2[0][i]=cf2[i];
	REP(i,1,20)
	for(int j=1;j+(1<<i)-1<=n;j++)
	st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]),
	st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
	while(Q--)
	{
		int b,y,r;
		cin>>b>>y>>r;
		ll=-1,rr=-1;
		int fx=0;
		int nxt1=0,nxt2=0;
		while(r>0)
		{
			if(!fx)
			{
				if(y>=x[n]) break;
				int pos=upper_bound(x+1,x+1+n,y)-x;
				py=q[pos-1]+(q[n]-q[pos-1]-querysum(pos,n));
				int l=pos,R=n;
				if(rr!=-1) l=rr;
				while(l<R)
				{
					int mid=(l+R+1)>>1;
					if(querymx(pos,mid)<=b&&x[mid]-y<=r) l=mid;
					else R=mid-1;
				}
				if(querymx(pos,l)<=b&&x[l]-y<=r);
				else
				{
					int dis=x[pos]-y;
					dis=min(dis,r);
					r-=dis;
					y+=dis;
					fx=1;
					if(nxt1==b&&nxt2==b) break;
					nxt2=nxt1;nxt1=b;
					continue;
				}
				if(nxt1==b&&nxt2==b) break;
				nxt2=nxt1;nxt1=b;
				if(l==n)
				{
					b+=querysum(pos,n);updqj(pos,n);
					r=0;
					continue;
				}
				b+=querysum(pos,l);updqj(pos,l);
				int dis=x[l+1]-y;dis=min(dis,r);
				r-=dis;y+=dis;
				fx=1;
				continue;
			}
			else
			{
				if(y<=x[1]) break;
				int pos=lower_bound(x+1,x+1+n,y)-x-1;
				py=q[n]-q[pos]+(q[pos]-querysum(1,pos));
				int l=1,R=pos;
				if(ll!=-1) R=ll;
				while(l<R)
				{
					int mid=(l+R)>>1;
					if(querymx2(mid,pos)<=b&&y-x[mid]<=r) R=mid;
					else l=mid+1;
				}
				if(querymx2(l,pos)<=b&&y-x[l]<=r);
				else
				{
					int dis=y-x[pos];
					dis=min(dis,r);
					r-=dis;
					y-=dis;
					fx=0;
					if(nxt1==b&&nxt2==b) break;
					nxt2=nxt1;nxt1=b;
					continue;
				}
				if(nxt1==b&&nxt2==b) break;
				nxt2=nxt1;nxt1=b;
				if(l==1)
				{
					b+=querysum(1,pos);updqj(1,pos);
					r=0;
					continue;
				}
				b+=querysum(l,pos);updqj(l,pos);
				int dis=y-x[l-1];dis=min(dis,r);
				r-=dis;y-=dis;
				fx=0;
				continue;
			}
		}
		cout<<b;
		if(Q) cout<<" ";
	}
	cout<<"\n";
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	Ios();
	int c,t;
	cin>>c>>t;
	while(t--) solve();
}