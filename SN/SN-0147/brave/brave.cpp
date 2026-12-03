#include<bits/stdc++.h>

#define ll long long

using namespace std;

ll a[500005];
ll X[1000000001]={0};
int main()
{
	//cout<<pow(10,2);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	while(t--)
	{
		ll n,q;
		cin>>n>>q;
		for(ll i=1;i<=n;i++)
		{
			cin>>a[i];		
		}
		for(ll i=1;i<=n;i++)
		{
			int tmp;
			cin>>tmp;
			X[tmp]=a[i];		
		}
		for(ll i=0;i<q;i++)
		{
			if(i!=0) cout<<" "; 
			bool R[1000000001]={0};
			ll b,y,r;
			bool next=1;
			for(int j=0;j<r;j++)
			{
				if(next) y++;
				else y--;
				if(X[y]!=0||R[y]==0)
				{
					if(X[y]<=b)
					{
						R[y]==1;
						b+=X[y];
					}
					else next=!next;
				}
			}
			cout<<b;		
		}		
		cout<<endl;
	}
	return 0;
}
