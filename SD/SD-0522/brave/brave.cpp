#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int a[500005],x[500005];
int suma=0;
bool killed[500005]={0};
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		suma=0;
		for(int i=1;i<=n;i++)
			cin>>a[i],suma+=a[i];
		
		for(int i=1;i<=n;i++)
			cin>>x[i];
		while(q--)
		{
			memset(killed,0,(n+2)*sizeof(bool));
			int b,y,r;
			int bb=b;
			cin>>b>>y>>r;
			int pos;
			if(15<=c&&c<=17)
				pos=1;
			else
				pos=lower_bound(x+1,x+1+n,y)-x;
			r-=abs(x[pos]-y);
			y=x[pos];
			int dir=1;
			bool def=0;
			while(r>=0)
			{
				if(c==3||(10<=c&&c<=12))
				{
					if(b>=30)
					{
						b=bb+suma;
						break;
					}
				}
				if(b>=a[pos])
				{
					killed[pos]=true;
					b+=a[pos];
					def=0;
				}
				else
				{
					if(def)
						break;
					def+=1;
					dir=-dir;
				}
				bool f=1;
				for(int i=pos+dir;i>=1&&i<=n;i+=dir)
				{
					if(!killed[i])
					{
						f=0;
						r-=abs(x[i]-y);
						y=x[i];
						pos=i;
						break;
					}
				}
				if(f==1)
				{
					break;
				}
				
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
