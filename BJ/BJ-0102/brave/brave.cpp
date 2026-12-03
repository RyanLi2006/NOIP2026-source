#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],s[N],mxl[N],mxr[N],mx[N];
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
		mxl[i]=max(a[i],mxl[i-1]);
		s[i]=s[i-1]+a[i];
	}
	for(int i=1;i<=n;++i) mx[i]=max(mx[i-1],a[i]-s[i-1]);
	mxr[n+1]=0;a[n+1]=x[n+1]=0;
	for(int i=n;i;--i)
	{
		mxr[i]=max(mxr[i+1],a[i]);
	}
	for(int i=1;i<=n;++i) 
		{
			cin>>x[i];
		}
	for(int i=1;i<=q;++i)
	{
		int b,y,tt;
		cin>>b>>y>>tt;
		if(c>=15&&c<=17)
		{
			int L=1,R=n,mid,r=0;
			while(L<=R)
			{
				mid=(L+R)>>1;
				if(mx[mid]<=b) L=mid+1,r=mid;
				else R=mid-1;
			}
			L=1,R=r;int tmp=0;
			while(L<=R)
			{
				mid=(L+R)>>1;
				if(x[mid]-y<=tt) L=mid+1,tmp=mid;
				else R=mid-1;
			}
			b+=s[tmp];
			cout<<b<<' ';
		}
		else
		{
			int r=lower_bound(x+1,x+n+1,y)-x;
			int l=r-1;
			int f=1;
			while(1)
			{
				if(f&&r>n) break;
				if(!f&&l<1) break;
				if(f)
				{
					if(x[r]-y>tt) break;
						tt-=x[r]-y;
						y=x[r];
					if(a[r]<=b)
					{
						b+=a[r];
						r++;
					}
					else if(a[l]<=b)
					{
						if(y-x[l]>tt) break;
						tt-=y-x[l];
						y=x[l];
						b+=a[l];
						f=0;
						l--;
					}
					else break;
				}
				else
				{
					if(y-x[l]>tt) break;
					tt-=y-x[l];
					y=x[l];
					if(a[l]<=b)
					{
						
						b+=a[l];
						l--;
					}
					else if(a[r]<=b)
					{
						if(x[r]-y>tt) break;
						tt-=x[r]-y;
						y=x[r];
						b+=a[r];
						f=1;
						r++;
					}
					else break;
				}
				if(f&&r>n) break;
				if(!f&&l<1) break;
				if(f&&mxr[r]<=b)
				{
					int L=r-1,R=n,mid,tmp=r-1;
					while(L<=R)
					{
						mid=(L+R)>>1;
						if(x[mid]-y<=tt) L=mid+1,tmp=mid;
						else R=mid-1;
					}
					b+=s[tmp]-s[r-1];
					break;
				}
				if(!f&&mxl[l]<=b)
				{
					int L=0,R=l,mid,tmp=l;
					while(L<=R)
					{
						mid=(L+R)>>1;
						if(y-x[mid+1]<=tt) R=mid-1,tmp=mid;
						else L=mid+1;
					}
					// cout<<tmp<<' ';
					b+=s[l]-s[tmp];
					break;
				}
			}
			cout<<b<<' ';
		}
	}
	cout<<'\n';
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	for(cin>>c>>t;t;--t) solve();
	return 0;
}