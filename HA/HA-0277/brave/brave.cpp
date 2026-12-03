#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t;
int lg[N];
long long a[N],sl[N],sr[N],x[N],fl[N][20],fr[N][20];
long long findl(int l,int r)
{
	int k=lg[r-l+1];
	return max(fl[l][k],fl[r-(1<<k)+1][k]);
}
long long findr(int l,int r)
{
	int k=lg[r-l+1];
	return max(fr[l][k],fr[r-(1<<k)+1][k]);
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	for(int i=2;i<=N-5;i++)
		lg[i]=lg[i>>1]+1;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			sl[i]=sl[i-1]+a[i];
			fl[i][0]=a[i]-sl[i-1];
		}
		for(int i=n;i>=1;i--)
		{
			sr[i]=sr[i+1]+a[i];
			fr[i][0]=a[i]-sr[i+1];
		}
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int j=1;j<=lg[n];j++)
			for(int i=1;i<=n-(1<<j)+1;i++)
			{
				fl[i][j]=max(fl[i][j-1],fl[i+(1<<(j-1))][j-1]);
				fr[i][j]=max(fr[i][j-1],fr[i+(1<<(j-1))][j-1]);
			}
		for(int i=1;i<=q;i++)
		{
			long long b,y,k;
			cin>>b>>y>>k;
			int L=lower_bound(x+1,x+n+1,y)-x-1,R=L+1,ans=0;
			if(x[R]-y>k||y>x[n])
			{
				cout<<b<<' ';
				continue;
			}
			k-=x[R]-y;
			while(1)
			{
				int bl=0;
				int l=R,r=n,res=R-1;
				while(l<=r)
				{
					int mid=l+r>>1;
					if(findl(R,mid)+sl[R-1]<=b)
					{
						res=mid;
						l=mid+1;
					}
					else
						r=mid-1;
				}
				if(k<x[res]-x[R]&&res!=R-1)
				{
					b+=sl[upper_bound(x+1,x+n+1,k+x[R])-x-1]-sl[R-1];
					break;
				}
				b+=sl[res]-sl[R-1];
				if(res==n)
					break;
				k-=x[res+1]-x[R];
				if(R==res+1)
					bl++;
				R=res+1;
				if(x[R]-x[L]>k)
					break;
				k-=x[R]-x[L];
				l=1,r=L,res=L+1;
				while(l<=r)
				{
					int mid=l+r>>1;
					if(findr(mid,L)+sr[L+1]<=b)
					{
						res=mid;
						r=mid-1;
					}
					else
						l=mid+1;
				}
				if(k<x[L]-x[res]&&res!=L+1)
				{
					b+=sr[lower_bound(x+1,x+n+1,x[L]-k)-x]-sr[L+1];
					break;
				}
				b+=sr[res]-sr[L+1];
				if(res==1)
					break;
				k-=x[L]-x[res-1];
				if(L==res-1)
					bl++;
				L=res-1;
				if(x[R]-x[L]>k)
					break;
				k-=x[R]-x[L];
				if(bl==2)
					break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
