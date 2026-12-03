#include <iostream>

using namespace std;

long long C,T,n,q,a[500010],x[500010],b,y,rr,spd;

int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>q;
		for(long long i=1;i<=n;i++)cin>>a[i];
		for(long long i=1;i<=n;i++)cin>>x[i];
		while(q--)
		{
			cin>>b>>y>>rr;
			spd=1;
			long long l=lower_bound(x+1,x+1+n,y)-x-1;
			long long r=l+1;
			while(rr--)
			{
//				cerr<<"y:"<<y<<endl;
				if(a[l]>b&&a[r]>b)break;
				y+=spd;
				if(x[l]==y)
				{
					if(b>=a[l])
					{
						b+=a[l];
						l--;
					}
					else spd=-spd;
				}
				if(x[r]==y)
				{
					if(b>=a[r])
					{
						b+=a[r];
						r++;
					}
					else spd=-spd;
				}
			}
//			cerr<<"|";
			cout<<b<<" ";
//			cerr<<"|";
		}
		cout<<'\n';
	}
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
