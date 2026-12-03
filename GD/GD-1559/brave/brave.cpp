#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10,inf=2e18;
int n,q,a[N],x[N];
int mx[N][20],mn[N][20];
int to[N],la[N],pre[N],bak[N];
template<typename T>void qr(T &x)
{
	int f=1;x=0;char g=getchar();
	for(;g<'0'||g>'9';g=getchar())if(g=='-')f=-1;
	for(;g>='0'&&g<='9';g=getchar())x=x*10+g-'0';
	if(f<0)x=-x;
}
template<typename T>void qw(T x)
{
	if(x<0)putchar('-'),x=-x;
	if(x/10)qw(x/10);
	putchar(x%10+'0');
}
int maxx(int l,int r)
{
	if(l>r)return -inf;
	int k=log2(r-l+1);
	return max(mx[l][k],mx[r-(1<<k)+1][k]);
}
int minn(int l,int r)
{
	if(l>r)return inf;
	int k=log2(r-l+1);
	return max(mn[l][k],mn[r-(1<<k)+1][k]);
}
int calc()
{
	for(int i=1;i<n;i++)to[i]=i+1;
	for(int i=n;i>1;i--)la[i]=i-1;
	int b,y,s;qr(b);qr(y);qr(s);
	int pos=upper_bound(x+1,x+n+1,y)-x;
	if(pos==n+1||x[pos]-1-y>s){return b;}
	s-=x[pos]-1-y;int d=1;
	while(s>0)
	{
		if(d==1)
		{
			if(b<a[pos])
			{
				d=-1;
				if(pos==1||b<a[la[pos]]){return b;}
				s-=x[pos]-x[la[pos]];
				pos=la[pos];
				continue;
			}
			int l=pos,r=n+1;
			while(l+1<r)
			{
				int mid=(l+r)>>1;
				int z=max(a[pos],maxx(pos+1,mid)-pre[pos-1]);
				if(b>=z&&s>=x[mid]-x[pos]+1)l=mid;
				else r=mid;
			}
			b+=pre[l]-pre[pos-1];
			if(pos==1||l==n){return b;}
			to[la[pos]]=l+1;la[l+1]=la[pos];
			s-=x[l+1]-x[pos]+x[l+1]-x[la[l+1]];
			pos=la[l+1];d=-1;
		}
		else
		{
			if(b<pos[a])
			{
				d=1;
				if(pos==n||b<a[to[pos]]){return b;}
				s-=x[to[pos]]-x[pos];
				pos=to[pos];
				continue;
			}
			int l=0,r=pos;
			while(l+1<r)
			{
				int mid=(l+r)>>1;
				int z=max(a[pos],minn(mid,pos)-bak[pos+1]);
				if(b>=z&&s>=x[pos]-x[mid]+1)r=mid;
				else l=mid;
			}
			b+=pre[pos]-pre[r-1];
			if(pos==n||r==1){return b;}
			la[to[pos]]=r-1;to[r-1]=to[pos];
			s-=x[pos]-x[r-1]+x[to[r-1]]-x[r-1];
			pos=to[r-1];d=1;
		}
	}
	return b;
}
void solve()
{
	qr(n);qr(q);
	for(int i=1;i<=n;i++)qr(a[i]);
	a[0]=0;pre[0]=0;bak[n+1]=0;
	for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
	for(int i=1;i<=n;i++)bak[i]=bak[i+1]+a[i];
	for(int i=1;i<=n;i++)mx[i][0]=a[i]-pre[i-1];
	for(int i=1;i<=n;i++)mn[i][0]=a[i]-bak[i+1];
	for(int j=1;j<=log2(n);j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
		{
			mx[i][j]=max(mx[i][j-1],mx[i+(1<<(j-1))][j-1]);
		}
	}
	for(int j=1;j<=log2(n);j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
		{
			mn[i][j]=max(mn[i][j-1],mn[i+(1<<(j-1))][j-1]);
		}
	}
	for(int i=1;i<=n;i++)qr(x[i]);
	vector<int>ans;
	while(q--)ans.push_back(calc());
	for(int v:ans)qw(v),putchar(' ');
	putchar('\n');
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;qr(c);qr(t);
	while(t--)solve();
	return 0;
}
