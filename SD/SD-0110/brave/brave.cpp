#include<iostream>
#include<cstdio>
#define lint long long
using namespace std;
int n,q,p;
lint a[500005];
lint c[500005];
lint x[500005];
lint lm[500005];
lint rm[500005];
lint b,y,t;
int l,r;
int mn()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) c[i]=c[i-1]+a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	lm[1]=a[1],rm[n]=a[n];
	for(int i=2;i<=n;i++) lm[i]=max(lm[i-1],a[i]);
	for(int i=n-1;i>0;i--) rm[i]=max(rm[i+1],a[i]);
	for(int i=1;i<=q;i++)
	{
		cin>>b>>y>>t;
		l=1,r=n+1;
		while(l<r)
		{
			int mid=(l+r)/2;
			if(x[mid]<y) l=mid+1;
			else r=mid;
		}
		r--;
		while(1)
		{
			if(b>=rm[r+1])
			{
				p=r;l=r;r=n;
				while(l<r)
				{
					int mid=(l+r+1)/2;
					if(x[mid]-y<=t) l=mid;
					else r=mid-1;
				}
				b+=c[l]-c[p];
				break;
			}
			else while(r<n&&a[r+1]<=b&&x[r+1]-y<=t)//没有走出地牢，能打过，时间充足 
			{
				r++;//rp++
				b+=a[r],t-=x[r]-y;
				y=x[r];
				//if(x[r]-y<0) cerr<<"ERROR\n";
			}
			if(r<n&&a[r+1]>b&&x[r+1]-y<=t)//没有走出地牢，时间充足，但是打不过 
			{
				t-=x[r+1]-y;
				y=x[r+1];
			}
			else break;//走出地牢，或者超时 
			if(l==1||b<a[l-1]) break;//转向后走出地牢，或者转向后打不过任何魔物，此时返回原方向依旧打不过当前魔物 
			if(b>=lm[l-1])
			{
				p=l;r=l;l=1;
				while(l<r)
				{
					int mid=(l+r)/2;
					if(y-x[mid]<=t) r=mid;
					else l=mid+1;
				}
				b+=c[p-1]-c[l-1];
				break;
			}
			else while(l>1&&a[l-1]<=b&&y-x[l-1]<=t)
			{
				l--;
				b+=a[l],t-=y-x[l];
				y=x[l];
				//if(y-x[l]<0) cerr<<"ERROR\n";
			}
			if(l>1&&a[l-1]>b&&y-x[l-1]<=t)
			{
				t-=y-x[l-1];
				y=x[l-1];
			}
			else break;
			if(r==n||b<a[r+1]) break;
		}
		cout<<b;
		if(i<q) cout<<' ';
	}
	cout<<'\n';
	return 0;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) mn(); 
	return 0;
}
