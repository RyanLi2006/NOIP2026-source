#include<bits/stdc++.h>
using namespace std;
long long c,tttt,x[500005],a[500005];
long long t,y,ans,p,l,r,f,d,n,q;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cin>>c>>tttt;
	while(tttt--)
	{
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			cin>>ans>>y>>t;
			p=lower_bound(x+1,x+n+1,y)-x-1;
			if(p==n)
			{
				cout<<ans<<" ";
				continue;
			}
			l=p;
			r=p+1;
			f=1;
			p++;
			t-=(x[p]-y);
			d=0;
			while(t>=0 && d<2)
			{
				if(f)
				{
					if(ans>=a[p])
				    {
					    r++;
					    ans+=a[p];
					    if(r>n)
					    {
					    	break;
					    }
					    t-=(x[r]-x[p]);
				    	p++;
				    	d=0;
				    }
				    else
				    {
				    	f=0;
				    	t-=(x[p]-x[l]);
				    	p=l;
				    	d++;
					}
				}
				else
				{
					if(ans>=a[p])
				    {
					    l--;
					    ans+=a[p];
					    if(l<1)
					    {
					    	break;
					    }
					    t-=(x[p]-x[l]);
				    	p--;
				    	d=0;
				    }
				    else
				    {
				    	f=1;
				    	t-=(x[r]-x[p]);
				    	p=r;
				    	d++;
					}
				}
			}
			cout<<ans<<" ";
		}
		cout<<"\n";
	}
}