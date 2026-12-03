#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+7;
int c,t,n,q,a[maxn],x[maxn],beg,le,nw,fb,aa[maxn];
bool fl;
int fd(int now)
{
	int l,r,mid,ans;
	if(now<x[1])return 0;
	if(now>x[n])return n;
	l=1;
	r=n;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(x[mid]>now)r=mid-1;
		 else 
		 {
			 ans=mid;
			 l=mid+1;
		 }
	}
	return ans;
//	for(int i=1;i<=n;i++)if(x[i]>now)return i-1;
//	return n;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++)
		{
			fl=0;
			for(int j=1;j<=n;j++)aa[j]=a[j];
			cin>>beg>>nw>>le;
			fb=fd(nw);
			while(le>0)
			{
				if(fl==0)
				{
					fb++;
					if(fb>n)break;
					le-=x[fb]-nw;//0
					nw=x[fb];//2
				}
				 else 
				 {
					 fb--;
					 if(fb<1)break;
					 le-=nw-x[fb];
					 nw=x[fb];
				 }
				if(le<0)break;
				if(beg>=aa[fb])
				{
					beg=beg+aa[fb];
					aa[fb]=0;
				}
				 else fl=1;
			}
			cout<<beg<<" ";
		}
		cout<<endl;
	}
	return 0;
}#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+7;
int c,t,n,q,a[maxn],x[maxn],beg,le,nw,fb,aa[maxn];
bool fl;
int fd(int now)
{
	int l,r,mid,ans;
	if(now<x[1])return 0;
	if(now>x[n])return n;
	l=1;
	r=n;
	while(l<=r)
	{
		mid=(l+r)/2;
		if(x[mid]>now)r=mid-1;
		 else 
		 {
			 ans=mid;
			 l=mid+1;
		 }
	}
	return ans;
//	for(int i=1;i<=n;i++)if(x[i]>now)return i-1;
//	return n;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++)
		{
			fl=0;
			for(int j=1;j<=n;j++)aa[j]=a[j];
			cin>>beg>>nw>>le;
			fb=fd(nw);
			while(le>0)
			{
				if(fl==0)
				{
					fb++;
					if(fb>n)break;
					le-=x[fb]-nw;//0
					nw=x[fb];//2
				}
				 else 
				 {
					 fb--;
					 if(fb<1)break;
					 le-=nw-x[fb];
					 nw=x[fb];
				 }
				if(le<0)break;
				if(beg>=aa[fb])
				{
					beg=beg+aa[fb];
					aa[fb]=0;
				}
				 else fl=1;
			}
			cout<<beg<<" ";
		}
		cout<<endl;
	}
	return 0;
}