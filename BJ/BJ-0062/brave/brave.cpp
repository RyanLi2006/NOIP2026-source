#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+5;
const int inf=2147483647;
int n,q,a[N],L,R,opt,logn[N];
ll res,b,s[N],d[N],st1[22][N],st2[22][N],x[N],y;
ll getmax(int ls,int rs)
{
	int ss=logn[rs-ls+1];
	return max(st1[ss][ls],st1[ss][rs-(1<<ss)+1]);
}
ll getmax2(int ls,int rs)
{
	int ss=logn[rs-ls+1];
	return max(st2[ss][ls],st2[ss][rs-(1<<ss)+1]);
}
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	// cout<<n<<' '<<q<<endl;
	// for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<endl;
	// for(int i=1;i<=n;i++)cout<<x[i]<<' ';cout<<endl;
	s[0]=0;
	for(int i=1;i<=n;i++)s[i]=(s[i-1]+a[i]);
	for(int i=1;i<=n;i++)d[i]=a[i]-s[i-1];
	// for(int i=1;i<=n;i++)cout<<d[i]<<' ';cout<<endl;
	for(int i=1;i<=n;i++)st1[0][i]=d[i];
	for(int i=1;i<=logn[n];i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
	for(int i=1;i<=n;i++)d[i]=a[i]+s[i];
	for(int i=1;i<=n;i++)st2[0][i]=d[i];
	for(int i=1;i<=logn[n];i++)
		for(int j=1;j+(1<<i)-1<=n;j++)
			st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
	x[0]=-inf,x[n+1]=inf;
	int nxt;
	while(q--)
	{
		cin>>b>>y>>res;
		// cout<<b<<' '<<y<<' '<<res<<endl;
		R=lower_bound(x,x+n+2,y)-x;
		L=R-1,opt=0;
		res-=(x[R]-y);
		y=x[R];
		// cout<<L<<' '<<R<<endl;
		// cout<<"start:"<<b<<' '<<y<<' '<<res<<endl;
		bool flag=true;
		while((opt?(L>=1):(R<=n))&&res>=0)
		{
			if(!opt)
			{
				// nxt=upper_bound(d+R,d+n+1,b-s[R-1])-d;
				int l=R,r=n,mid,nxt=n+1;
				while(l<=r)
				{
					mid=(l+r)/2;
					if(getmax(R,mid)>b-s[R-1])nxt=mid,r=mid-1;
					else l=mid+1;
				}
				if(nxt==R)
				{
					if(!flag)break;
					flag=false;
				}
				else flag=true;
				if(res<x[nxt]-y)
				{
					nxt=upper_bound(x+R,x+n+1,res+y)-x;
					b+=s[nxt-1]-s[R-1];
					res-=(x[nxt]-y);
					y=x[nxt];
					R=nxt;
					break;
				}
				b+=s[nxt-1]-s[R-1];
				res-=(x[nxt]-y);
				y=x[nxt];
				R=nxt;
				if(R==n+1)break;
			}
			else
			{

				// nxt=upper_bound(d+R,d+n+1,b-s[R-1])-d;
				int l=1,r=L,mid,nxt=0;
				while(l<=r)
				{
					mid=(l+r)/2;
					if(getmax2(mid,L)>b+s[L])nxt=mid,l=mid+1;
					else r=mid-1;
				}
				// cout<<"nxt="<<nxt<<'\n';
				if(nxt==L)
				{
					if(!flag)break;
					flag=false;
				}
				else flag=true;
				// cout<<"res="<<res<<'\n';
				if(res<y-x[nxt])
				{
					nxt=lower_bound(x,x+L+1,y-res)-x-1;
					// cout<<"nxt="<<nxt<<endl;
					b+=s[L]-s[nxt];
					res-=(y-x[nxt]);
					y=x[nxt];
					L=nxt;
					break;
				}
				b+=s[L]-s[nxt];
				res-=(y-x[nxt]);
				y=x[nxt];
				L=nxt;
				if(L==0)break;
			}
			// cout<<"("<<opt<<' '<<b<<' '<<y<<")\n";
			opt^=1;
		}
		cout<<b<<' ';
		// cout<<b<<endl;
	}
	cout<<"\n";
	return;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	logn[1]=0;
	for(int i=2;i<=5e5+2;i++)logn[i]=logn[i>>1]+1;
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		solve();
		// if(i==45)return 0;
	}
	return 0;
}