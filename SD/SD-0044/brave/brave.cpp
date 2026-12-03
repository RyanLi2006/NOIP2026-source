#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
#define LL long long
char ch[1000];
inline LL read()
{
	int f=1;LL a=0;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
			f=-1;
		c=getchar();
	}
	while('0'<=c&&c<='9')
	{
		a=a*10+c-'0';
		c=getchar();
	}
	return f*a;
}
inline void write(LL a)
{
	if(!a)
	{
		putchar('0');
		return;
	}
	int cnt=0;
	while(a)
	{
		ch[++cnt]=a%10+'0';
		a/=10;
	}
	for(int i=cnt;i;i--)
		putchar(ch[i]);
}
int n,q,lg[N];
LL a[N],x[N],pre[N],suf[N],mp[N][19],ms[N][19];
LL getp(int l,int r)
{
	int k=lg[r-l+1];
	return max(mp[l][k],mp[r-(1<<k)+1][k]);
}
LL gets(int l,int r)
{
	int k=lg[r-l+1];
	return max(ms[l][k],ms[r-(1<<k)+1][k]);
}
void solve()
{
	//cin>>n>>q;
	n=read(),q=read();
	n+=2;
	for(int i=2;i<n;i++)
		a[i]=read();//cin>>a[i];
	for(int i=2;i<n;i++)
		x[i]=read();//cin>>x[i];
	pre[0]=suf[n+1]=0;
	x[1]=-1e16,x[n]=1e16;
	a[1]=1e16,a[n]=1e16;
	for(int i=1;i<=n;i++)
		pre[i]=pre[i-1]+a[i];
	for(int i=n;i;i--)
		suf[i]=suf[i+1]+a[i];
	for(int i=1;i<=n;i++)
		mp[i][0]=a[i]-pre[i-1],
		ms[i][0]=a[i]-suf[i+1];
	for(int i=1;i<19;i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			mp[j][i]=max(mp[j][i-1],mp[j+(1<<(i-1))][i-1]),
			ms[j][i]=max(ms[j][i-1],ms[j+(1<<(i-1))][i-1]);
	LL b,y,r,last;
	int L,R;
	while(q--)
	{
//		cin>>b>>y>>r;
		b=read(),y=read(),r=read();
		R=lower_bound(x+1,x+n+1,y)-x;
		L=R-1;
		while(1)
		{
			int ll=R,rr=n,mid;
			last=b;
			while(ll<rr)
			{
				mid=((ll+rr)>>1);
				if(x[mid]-y<=r&&getp(R,mid)<=b-pre[R-1])
					ll=mid+1;
				else
					rr=mid;
			}
			b+=pre[ll-1]-pre[R-1];
			r-=x[ll]-y;
			R=ll;
			y=x[R];
			if(r<=0)
				break;
			ll=1,rr=L,mid;
			while(ll<rr)
			{
				mid=((1+ll+rr)>>1);
				if(y-x[mid]<=r&&gets(mid,L)<=b-suf[L+1])
					rr=mid-1;
				else
					ll=mid;
			}
			b+=suf[ll+1]-suf[L+1];
			r-=y-x[ll];
			L=ll;
			y=x[L];
			if(r<=0)
				break;
			if(b==last)
				break;
		}
//		cout<<b;
		write(b);
		if(q)
			putchar(' ');//cout<<" ";
	}
//	cout<<"\n";
	putchar('\n');
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T;
//	cin>>C>>T;
	C=read();T=read();
	for(int i=0;(1<<i)<N;i++)
		lg[1<<i]=i;
	for(int i=1;i<N;i++)
		lg[i]=max(lg[i],lg[i-1]);
	while(T--)
		solve();
	return 0;
}  
