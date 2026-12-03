#include<bits/stdc++.h>
#define pb push_back
#define ep emplace
#define fi first
#define se second
#define ll long long
#define pii pair<int,int>

using namespace std;
const int N=5e5+5;
int c,t,n,q,y,now,zd,yd;
ll sum[N],r,a[N],x[N],qz[N],hz[N],b;
bool check1(int mid)
{
	if(r<abs(x[mid]-x[now]))return false;
	int gj=qz[mid-1]-qz[yd]+b;
	if(gj<a[mid])return false;
	return true;
}
bool check0(int mid)
{
	if(r<abs(x[mid]-x[now]))return false;
	int gj=b+hz[mid+1]-hz[zd];
	if(gj<a[mid])return false;
	return true;
}
int main()
{
	cin.tie(nullptr)->sync_with_stdio(false);
	cout.tie(nullptr);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i],qz[i]=qz[i-1]+a[i];
		hz[n]=a[n];
		for(int i=n-1;i>=1;i--)hz[i]=hz[i+1]+a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--)
		{
			bool f=0,dyg=1;
			cin>>b>>y>>r;
			if(y>x[n])
			{
				cout<<b<<' ';
				continue;
			}
			int cur=lower_bound(x+1,x+1+n,y)-x;
			if(x[cur]-y>r)
			{
				cout<<b<<' ';
				continue;
			}
			else if(x[cur]-y==r)
			{
				if(a[cur]<=b)cout<<b+a[cur]<<' ';
				else cout<<b<<' ';
				continue;
			}
			if(a[cur]<=b)
			{
				now=cur;
				r-=abs(x[cur]-y);
				b+=a[cur];
				zd=yd=cur;
			}
			else
			{
				r-=abs(x[cur]-y);
				r-=x[cur]-x[cur-1];
				if(r<0||b<a[cur-1])
				{
					cout<<b<<' ';
					continue;
				}
				if(r==0)
				{
					if(a[cur-1]<=b)cout<<b+a[cur-1]<<' ';
					else cout<<b<<' ';
					continue;
				}
				now=cur-1;
				b+=a[cur-1];
				f=1;
				zd=yd=cur-1;
			}
			bool ff=0;
			while(1)
			{
				if(f)
				{
					f=0;
					if(zd==1||r<abs(x[now]-x[zd-1]))
						break;
					else
					{
						if(b<a[zd-1])
						{
							break;
						}
					}
				}
				else
				{
					f=1;
					if(yd==n)
					{
						if(dyg)
						{
							f=0;
							if(zd==1||r<abs(x[now]-x[zd-1]))
								break;
							else
							{
								if(b<a[zd-1])break;
							}
						}
						break;
					}
					else if((!dyg)&&r<abs(x[now]-x[yd+1]))break;
					else
					{
						if(b<a[yd+1])
						{
							if(dyg)
							{
								f=0;
								if(zd==1||r<abs(x[now]-x[zd-1]))
									break;
								else
								{
									if(b<a[zd-1])break;
								}
							}
							else break;
						}
					}
				}
				dyg=0;
			//	cout<<now<<'\n';
				if(f)
				{
					int l=yd+1,rr=n,ans=yd+1;
					while(l<=rr)
					{
						int mid=(l+rr)>>1;
					//	cout<<mid<<'\n';
						if(check1(mid))
						{
							l=mid+1;
							ans=mid;
						}
						else rr=mid-1;
					}
					r-=abs(x[now]-x[ans]);
					b+=qz[ans]-qz[yd]; 
					yd=ans;now=ans;
					//cout<<r<<' '<<ans<<'\n';
					if(ans==n)
					{
						cout<<b<<' ';
						ff=1;
						break;
					}
				}
				else
				{
					int l=1,rr=zd-1,ans=zd-1;
					while(l<=rr)
					{
						int mid=(l+rr)>>1;
						if(check0(mid))
						{
							rr=mid-1;
							ans=mid;
						}
						else l=mid+1;
					}
					r-=abs(x[now]-x[ans]);
					b+=hz[ans]-hz[zd];
					zd=ans;now=ans;
					if(ans==1)
					{
						cout<<b<<' ';
						ff=1;
						break;
					}
				}
			}
			if(!ff)cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
} 

