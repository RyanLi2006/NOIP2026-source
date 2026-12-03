#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T,n,q,a[500005],x[500005],b,y,w,mid,l,r,id=0,flag,m1[500005],m2[500005],s[500005],f2,f3,e;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		s[0]=m1[0]=m2[n+1]=0;
		for(ll i=1;i<=n;i++) cin>>a[i],m1[i]=max(m1[i-1],a[i]),s[i]=s[i-1]+a[i];
		for(ll i=n;i;i--) m2[i]=max(m2[i+1],a[i]);
		for(ll i=1;i<=n;i++) cin>>x[i];
		for(ll i=1;i<=q;i++)
		{
			cin>>b>>y>>w;
			l=1,r=n,flag=f2=f3=id=0;
			while(l<=r)
			{
				mid=(l+r)>>1;
				if(x[mid]<=y) id=mid,l=mid+1;
				else r=mid-1;
			}
			l=id;
			r=id+1;
			if(id==n)
			{
				cout<<b<<" ";
				continue;
			}
			while(1)
			{
				for(;r<=n;r++)
				{
					w-=x[r]-y;
					if(w<0)
					{
						flag=1;
						break;
					}
					y=x[r];
					if(a[r]>b) break;
					b+=a[r];
					if(b>=m2[r])
					{
						f2=1;
						break;
					}
				}
				if(f2||flag||r>n) break;
				for(;l;l--)
				{
					w-=y-x[l];
					if(w<0)
					{
						flag=1;
						break;
					}
					y=x[l];
					if(a[l]>b) break;
					b+=a[l];
					if(b>=m1[l])
					{
						f3=1;
						break;
					}
				}
				if(f3||flag||(b<a[l]&&b<a[r])||!l) break;
			}
			if(f2)
			{
				y=y+w;
				e=r;
				l=r,r=n,flag=0,id=e;
				while(l<=r)
				{
					mid=(l+r)>>1;
					if(x[mid]<=y) id=mid,l=mid+1;
					else r=mid-1;
				}
				b+=s[id]-s[e];
			}
			if(f3)
			{
				y=y-w;
				e=l;
				l=1,r=e,flag=0,id=0;
				while(l<=r)
				{
					mid=(l+r)>>1;
					if(y>x[mid]) id=mid,l=mid+1;
					else r=mid-1;
				}
				b+=s[e]-s[id]-a[e];
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}