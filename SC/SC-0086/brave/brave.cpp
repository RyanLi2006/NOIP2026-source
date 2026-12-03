#include<bits/stdc++.h>
using namespace std;
const int N=500050;
int c,T;
int n,q; 
long long a[N],b[N];
long long pre[N],suf[N]; 
int lg[N];
struct L_ST
{
	long long st[21][N];
	void build()
	{
		for(int i=1;i<=n;i++) st[0][i]=a[i]-pre[i-1];
		for(int i=1;i<=20;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
	}
	long long query(int l,int r)
	{
		int len=r-l+1;
		return max(st[lg[len]][l],st[lg[len]][r-(1<<lg[len])+1]);
	}
}LT;
struct R_ST
{
	long long st[21][N];
	void build()
	{
		for(int i=1;i<=n;i++) st[0][i]=a[i]-suf[i+1];
		for(int i=1;i<=20;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
	}
	long long query(int l,int r)
	{
		int len=r-l+1;
		return max(st[lg[len]][l],st[lg[len]][r-(1<<lg[len])+1]);
	}
}RT;
int Q(int nw)
{
	int l=1,r=n;
	while(l<r)
	{
		int mid=((l+r)>>1);
		if(b[mid]>nw) r=mid;
		else l=mid+1;
	}
	return l;
}
int QR(long long str,int st,int r)
{
//	cerr<<LT.query(r,r)+pre[st-1]<<'\n';
//	exit(0);
	int l=st;
	while(l<r)
	{
		int mid=((l+r+1)>>1);
		if(LT.query(st,mid)+pre[st-1]>str) r=mid-1;
		else l=mid;
	}
//	cerr<<l<<"\n";
//	exit(0);
	return l;
}
int QL(long long str,int l,int st)
{
	int r=st;
	while(l<r)
	{
		int mid=((l+r)>>1);
		if(RT.query(mid,st)+suf[st+1]>str) l=mid+1;
		else r=mid;
	}
	return l;
}
long long sR(long long t,int st,int r)
{
	int l=st;
	while(l<r)
	{
		int mid=((l+r+1)>>1);
		if(t>=b[mid]-b[st]) l=mid;
		else r=mid-1;
	}
	return pre[l]-pre[st-1];
}
long long sL(long long t,int l,int st)
{
	int r=st;
	while(l<r)
	{
		int mid=((l+r)>>1);
		if(t>=b[st]-b[mid]) r=mid;
		else l=mid+1;
	}
	return suf[l]-suf[st+1];
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	suf[n+1]=0;
	for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
	LT.build();RT.build();
	for(int i=1;i<=n;i++) cin>>b[i];
	while(q--)
	{
		long long str;
		int nw;
		long long t;
		cin>>str>>nw>>t;
		if(nw>b[n])
		{
			cout<<str<<' ';
			continue;
		}
		int it=Q(nw);
		if(t<b[it]-nw)
		{
			cout<<str<<' ';
			continue;
		}
		t-=b[it]-nw;
		nw=it;
		bool flag=1;
		int L,R;
		L=nw-1;
		R=nw;
		while(1)
		{
			if(flag)
			{
				if(R>n) break;
				int nr=QR(str,R,n);
				if(nr==R&&str<a[R])
				{
					if(L==R-1)
					{
						flag^=1;
						continue;
					}
					break;
				}
				if(b[nr]-b[nw]>t)
				{
					if(b[R]-b[nw]>t)
						break;
					str+=sR(t-(b[R]-b[nw]),R,n);
					break;
				}
				t-=b[R]-b[nw];
				nw=R;
				str+=pre[nr]-pre[nw-1];
				R=nr+1;
				if(R>n) break;
				t-=b[R]-b[nw];
				if(t<=0) break;
				nw=R;
				flag^=1;
			}
			else
			{
				if(L<1) break;
				int nl=QL(str,1,L);
				if(nl==L&&str<a[L]) break;
				if(b[nw]-b[nl]>t)
				{
					if(b[nw]-b[L]>t)
						break;
					str+=sL(t-(b[nw]-b[L]),1,L);
					break;
				}
				t-=b[nw]-b[L];
				nw=L;
				str+=pre[nw]-pre[nl-1];
				L=nl-1;
				if(L<1) break;
				t-=b[nw]-b[L];
				if(t<=0) break;
				nw=L;
				flag^=1;
			}
		}
		cout<<str<<' ';
	}
	cout<<'\n';
}
int main()
{
	for(int i=2;i<N;i++) lg[i]=lg[i>>1]+1;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}
