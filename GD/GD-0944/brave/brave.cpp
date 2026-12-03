#include<bits/stdc++.h>
#define ll long long

using namespace std;

ll c,t,n,q,a[1000000],x[100000],dic = 1,record[1000000];

int main()
{
	freopen("brave7.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(ll i = 1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(ll i = 1;i<=n;i++)
		{
			cin>>x[i];
		}
		while(q--)
		{
			ll b,y,r;
			cin>>b>>y>>r;
			for(ll i = 1;i<=n;i++)
			{
				if(b>=a[i])
				{
					b+=a[i];
					continue;
				}
				else
				{
					cout<<b<<" ";
					break;
				}
			}
		}
		cout<<endl;
	}
 } 
