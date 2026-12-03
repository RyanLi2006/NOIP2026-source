#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],x[500005],b,y,r,sum[500005];
int mx[500005];
void solve()
{
	cin>>n>>q;
	mx[0]=-1e18;sum[0]=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
		mx[i]=max(mx[i-1],a[i]-sum[i-1]);
	}
	for(int i=1;i<=n;i++) cin>>x[i];
	while(q--)
	{
		cin>>b>>y>>r;
		if(c>=15&&c<=17)
		{
			int L=1,R=n,ans=0;
			while(L<=R)
			{
				int mid=(L+R)>>1;
				if(b>=mx[mid]&&x[mid]-y<=r) ans=mid,L=mid+1;
				else R=mid-1;
			}
			cout<<b+sum[ans]<<" ";
		}
		else
		{
			int L=0,R=0,opt=1;
			for(int i=1;i<=n;i++) 
				if(x[i]>=y) 
				{
					L=i-1,R=i;
					break;
				}
			if(!R)
			{
				cout<<b<<" ";
				continue;
			}
			while(true)
			{
				if(b<a[R]) break;
				r=r-x[R]+y;
				if(r<0) break;
				y=x[R];
				b+=a[R++];
				if(R>n) break;
			}
			if(r<0||R>n)
			{
				cout<<b<<" ";
				continue;
			}
			opt=-1;
			while(true)
			{
				int nl=L,nr=R;
				if(opt==1)
					while(true) 
					{
						if(b<a[nr]) break;
						r=r-x[nr]+y;
						if(r<0) break;
						y=x[nr];
						b+=a[nr++];
						if(nr>n) break;
					}
				else
					while(true)
					{
						if(nl<1||b<a[nl]) break;
						r=r-y+x[nl];
						if(r<0) break;
						y=x[nl];
						b+=a[nl--];
						if(nl<1) break;
					}
				if((nl==L&&nr==R)||r<0||(opt==-1&&nl<1)||(opt==1&&nr>n)) break;
				L=nl;R=nr;opt=-opt;
			}
			cout<<b<<" ";
		}
	}
	cout<<"\n";
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}