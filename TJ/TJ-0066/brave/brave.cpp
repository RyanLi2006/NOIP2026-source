#include <iostream>
#include <algorithm>
using namespace std;
#define int long long
int a[500005];
int x[500005];
signed main()
{
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
    	int n,q;
    	cin>>n>>q;
    	for(int i=1;i<=n;i++)
    	{
    		cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			int b,y,r;
			cin>>b>>y>>r;
			//cout<<">>> "<<lower_bound(x+1,x+n+1,y)-x<<'\n';//first inedx >=y
			int i=lower_bound(x+1,x+n+1,y)-x;
			int direction=1,pos=y;
			r-=x[i]-pos;
			int L=pos,R=pos;
			while(r>=0&&i&&i<=n)
			{
				while(r>=0&&i&&i<=n)
				{
					if(a[i]>b)
					{
						break;
					}
					else
					{
						b+=a[i];
					}
					r-=direction*(x[i]-pos);
					i+=direction;
					if(direction==1)
					{
						R=x[i];
					}
					else
					{
						L=x[i];
					}
					pos=x[i];
					if(r<0&&i&&i<=n)
					{
						break;
					}
				}
				if(r<0&&i&&i<=n)
				{
					break;
				}
				direction*=-1;
				r-=R-L;
				if(direction==-1)
				{
					pos=L;
				}
				else
				{
					pos=R;
				}
				if(r<0&&i&&i<=n)
				{
					break;
				}
			}
			cout<<b<<"\n";
		}
	}
    return 0;
}
