#include<bits/stdc++.h>
using namespace std;
long long c,T,n,q,a[500005],x[500005],b,y,t;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i]; 
		while(q--)
		{
			cin>>b>>y>>t;
			long long l=lower_bound(x+1,x+n+1,y)-x-1;
			long long r=l+1;
			long long now=y,jsq=0;
			bool pd=true;
			while(t>0&&jsq<2)
			{
				if(pd==true)
				{
					if(r>n)
						break;
					if(a[r]<=b)
					{
						jsq=0;
						t-=x[r]-now;
						now=x[r];
						if(t<0)
							break;
						b+=a[r];
						r++;
					}
					else
					{
						pd=false;
						jsq++; 
					}
				}
				else
				{
					if(l<1)
						break;
					if(a[l]<=b)
					{
						jsq=0;
						t-=now-x[l];
						now=x[l];
						if(t<0)
							break;
						b+=a[l];
						l--;
					}
					else
					{
						pd=true;
						jsq++;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
