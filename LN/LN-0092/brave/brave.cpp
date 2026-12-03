#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10;
int a[N],b[N],n;
int fb(int x)
{
	int l=1,r=n;
	while(l<r)
	{
		int mid=(l+r)/2;
		if(b[mid]==x)return mid;
		else if(b[mid]<x)l=mid+1;
		else r=mid;
	}
	if(b[l]<x)return l+1;
	return l;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>b[i];
		while(q--)
		{
			int at,x,r,d=1,flag=1;
			cin>>at>>x>>r;
			int k=fb(x);
			r=r-abs(b[k]-x);
			if(r<0)
			{
				cout<<at<<' ';
				continue;
			}
			if(at<a[k])d*=(-1);
			else at+=a[k],a[k]=0;
			while(k>=1 and k<=n)
			{
				while(a[k+d]==0 and r>=abs(b[k+d]-b[k]) and k>=1 and k<=n)r=r-abs(b[k+d]-b[k]),k+=d;
				cout<<r<<endl;
				if(k<1 or k>n)
				{
					break;
				}
				while(true)
				{
					cout<<at<<' '<<r<<endl;
					if(r<abs(b[k+d]-b[k]))
					{
						flag=-1;
						break;
					}
					if(at<a[k+d])
					{
						flag--;
						d*=(-1);
						break;
					}
					r=r-abs(b[k+d]-b[k]);
					at+=a[k+d];
					k+=d;
					flag=1;
				}
				if(flag==-1)
				{
					break;
				}
			}
			cout<<at<<' ';
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
