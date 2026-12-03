#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll c,t,zb[500005],fb[500005],att[500005];
int main()
{
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	while(t--)
	{
		ll n,q;
		cin>>n>>q;
		for(ll i=1;i<=n;i++)
		cin>>att[i];
		for(int i=1;i<=n;i++)
		{
			ll a;
			cin>>a;
			if(a>=0)	zb[a]=att[i];
			if(a<=0) fb[abs(a)]=att[i];
		}
		while(q--)
		{
			ll b,y,r,f=1;
			cin>>b>>y>>r;
			for(ll i=1;i<=r;i++)
			{
				if(y>=0){
					if(b>=zb[y]){
						b+=zb[y];
						if(f==-1)	y--;
						else if(f==1) y++;
					}
					else if(b<zb[y]){
						f=f*-1;
						if(f==-1)	y--;
						else if(f==1) y++;
					}
				}
				if(y<0){
					if(b>=fb[abs(y)]){
						b+=fb[abs(y)];
						if(f==-1)	y--;
						else if(f==1) y++;
					}
					else if(b<zb[y]){
						f=f*-1;
						if(f==-1)	y--;
						else if(f==1) y++;
					}
				}
				cout << b << " " ;
			}	
		}
		cout << endl ;
	}
	
	return 0;
}
