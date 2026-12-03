#include<bits/stdc++.h>
using namespace std;
long long x,y,z,a[500500],s[500500],n,q,c,t;
long long dog2(long long x)
{
	long long l=1,r=n;
	while(r>l)
	{
		long long mid=(l+r)/2;
		if(s[mid]<x)l=mid+1;
		else if(s[mid]>=x&&s[mid-1]<x)return mid;
		else r=mid;
	}
	return l;
}
long long dog3(long long x)
{
        long long l=1,r=n;
        while(r>l)
        {
                long long mid=(l+r+1)/2;
                if(s[mid]>x)r=mid-1;
                else if(s[mid]<=x&&s[mid-1]>x)return mid;
                else l=mid;
        }
        return l;
}

void dog(long long x,long long y,long long z)
{
	if(y>s[n])
	{
		cout<<x<<" ";
		return ;
	}
	long long r=dog2(y);
	long long l;
	long long f=1;
	if(y<s[1])l=0;
	else l=dog3(y);
	while(z>0)
	{
		if(f)
		{
			while(r<=n&&z>=s[r]-y&&x>=a[r])
			{
				z-=s[r]-y;
				y=s[r];
				x+=a[r];
				
				r++;
			}
			if(r>n||z<s[r]-y)
			{
				cout<<x<<" ";
				return ;
			}
			else 
			{
				f=0;
				z-=s[r]-y;
				y=s[r];
				if(l==0||x<a[l])
				{
					cout<<x<<" ";
					return ;
				}
			}
		}
		if(f==0)
		{
			while(l>=1&&z>=y-s[l]&&x>=a[l])
			{
				z-=y-s[l];
				y=s[l];
				x+=a[l];
				l--;
			}
			if(l<1||z<y-s[l])
			{
				cout<<x<<" ";
				return ;
			}
			else 
			{
				f=1;
				z-=y-s[l];
				y=s[l];
				if(r>n||x<a[r])
				{
					cout<<x<<" ";
					return ;
				}
			}
		}
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>s[i];
		for(int i=1;i<=q;i++)
		{
			cin>>x>>y>>z;
			dog(x,y,z);
			
		}
		cout<<endl;
	}
	return 0;
}
