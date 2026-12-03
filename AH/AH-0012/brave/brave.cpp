#include<bits/stdc++.h>
#define int long long
#define inf 2e15
#define rep(i,a,b) for(int i=(a);i<=(int)(b);i++)
#define per(i,a,b) for(int i=(a);i>=(int)(b);i--)
#define all(v) v.begin(),v.end()
#define pb emplace_back
#define lb(x) ((x) & -(x))
#define mkp make_pair
#define fi first
#define se second
using namespace std;
const int N=5e5+10;
int n,Q;
int ps[N],a[N],pre[N];
int st1[20][N],st2[20][N],lg[N];
int get1(int l,int r)
{
	int x=lg[r-l+1];
	return max(st1[x][l],st1[x][r-(1<<x)+1]);
}
int get2(int l,int r)
{
	int x=lg[r-l+1];
	return max(st2[x][l],st2[x][r-(1<<x)+1]);
}
int getl(int l,int r,int cur)
{
	if(l==0||a[l]>cur) return l;
	int L=1,R=l,res=0;
	while(L<=R)
	{
		int mid=(L+R)>>1;
		if(get1(mid,l)>cur+pre[l]) res=mid,L=mid+1;
		else R=mid-1; 
	}
	return res;
}
int getr(int l,int r,int cur)
{
	if(r==n+1||a[r]>cur) return r;
	int L=r,R=n,res=n+1;
	while(L<=R)
	{
		int mid=(L+R)>>1;
		if(get2(r,mid)>cur-pre[r-1]) res=mid,R=mid-1;
		else L=mid+1;
	}
	return res;
}
int calc(int x,int cur,int ti)
{
	if(x>ps[n]) return cur;
	int nx=upper_bound(ps+1,ps+n+1,x)-ps;
	int tor=getr(nx-1,nx,cur);
	int tot=ps[tor]-x;
	if(tot>ti)
	{
		tor=upper_bound(ps+nx,ps+tor,ti+x)-ps-1;
		return cur+pre[tor]-pre[nx-1];
	}
	cur+=pre[tor-1]-pre[nx-1];
	int cl=nx-1,cr=tor,to=0,cnt=0;
	while(tot<ti)
	{
		if(to==0)
		{
			int nxl=getl(cl,cr,cur); //cl open cr open -> nxtl <=cl
			if(nxl==cl)
			{
				if(!cnt)
				{
					cnt++,to=1;
					continue;
				}
				else return cur;
			}
			cnt=0;
			if(tot+ps[cr]-ps[nxl]>ti)
			{
				nxl=lower_bound(ps+nxl+1,ps+cl+1,tot+ps[cr]-ti)-ps;
				return cur+pre[cl]-pre[nxl-1];
			}
			cur+=pre[cl]-pre[nxl],cl=nxl,to=1,tot+=ps[cr]-ps[nxl];
		}
		else
		{
			int nxr=getr(cl,cr,cur);
			if(nxr==cr)
			{
				if(!cnt)
				{
					cnt++,to=0;
					continue;
				}
				else return cur;
			}
			cnt=0;
			if(tot+ps[nxr]-ps[cl]>ti)
			{
				nxr=upper_bound(ps+cr,ps+nxr+1,ti-tot+ps[cl])-ps-1;
				return cur+pre[nxr]-pre[cr-1];
			}
			cur+=pre[nxr-1]-pre[cr-1],cr=nxr,to=0,tot+=ps[nxr]-ps[cl];
		}
	}
	return cur;
}
void solve()
{
	cin>>n>>Q;
	ps[0]=-inf,ps[n+1]=inf;
	rep(i,1,n) cin>>a[i],pre[i]=pre[i-1]+a[i];
	rep(i,1,n) cin>>ps[i];
	rep(i,1,n) st1[0][i]=a[i]+pre[i],st2[0][i]=a[i]-pre[i-1];
	rep(i,2,n) lg[i]=lg[i>>1]+1;
	rep(i,1,lg[n]) rep(j,1,n-(1<<i)+1)
		st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]),st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
	while(Q--)
	{
		int x,vl,ti;
		cin>>vl>>x>>ti;
		cout<<calc(x,vl,ti)<<' ';
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int c,T; cin>>c>>T;
	while(T--) solve();
	return 0;
}