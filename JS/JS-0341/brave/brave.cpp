#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],b,y,r,id,fx,tc,ll,rr,nxt;
long long s[500005],tj[500005],tj2[500005],ans,mid;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while (t--)
	{
		cin>>n>>q;
		for (int i=1;i<=n;i++)
		{
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for (int i=1;i<=n;i++)
			cin>>x[i];
		if (15<=c and c<=17)
		{
			tj[1]=a[1];
			for (int i=2;i<=n;i++)
			{
				tj2[i]=tj2[i-1]+x[i]-x[i-1];
				if (s[i-1]+tj[i-1]>=a[i])
					tj[i]=tj[i-1];
				else
					tj[i]=a[i]-s[i-1];
			}
			while (q--)
			{
				cin>>b>>y>>r;
				ll=0,rr=n;
				ans=0;
				while (ll<=rr)
				{
					mid=(ll+rr)/2;
					if (b>=tj[mid] and x[1]-y+tj2[mid]<=r)
					{
						ans=mid;
						ll=mid+1;
					}
					else
						rr=mid-1;
				}
				cout<<b+s[ans]<<" ";
			}
			cout<<"\n";
			continue;
		}
		while (q--)
		{
			id=n+1;
			cin>>b>>y>>r;
			for (int i=1;i<=n;i++)
				if (y<=x[i])
				{
					id=i;
					break;
				}
			//cout<<endl<<id<<" ";
			r-=x[id]-y;
			y=x[id];
			if (id==n+1 or r<0)
			{
				cout<<b<<" ";
				continue;
			}
			tc=0;
			ll=id-1;
			rr=id;
			if (b>=a[id])
			{
				b+=a[id];
				rr+=1;
				nxt=rr;
			}
			else
			{
				nxt=ll;
				tc++;
			}
			while (r-abs(x[id]-x[nxt])>=0)
			{
				if (tc>=2 or nxt==0 or nxt==n+1)
					break;
				r-=abs(x[id]-x[nxt]);
				id=nxt;
				//cout<<id<<endl;
				if (b>=a[id])
				{
					b+=a[id];
					tc=0;
					if (id==rr)
					{
						rr+=1;
						nxt=rr;
					}
					else
					{
						ll--;
						nxt=ll;
					}
				}
				else
				{
					if (id==rr)
						nxt=ll;
					else
						nxt=rr;
					tc++;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
