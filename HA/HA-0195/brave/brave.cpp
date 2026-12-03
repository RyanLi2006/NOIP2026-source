#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,pan=1;
ll n,q;
ll b[600005],y[600005],r[600005];
ll s[600005];
bool z[10000000000];
struct mowu{
	ll a,x;
}m[600005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out ","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
		{
		cin>>n>>q;
		pan=1;
		for(ll i=1;i<=n;i++)
		cin>>m[i].a;
		for(ll i=1;i<=n;i++)
		{
			cin>>m[i].x;
			z[m[i].x]=1;
		}
		for(ll i=1;i<=q;i++)
		cin>>b[i]; 
		for(ll i=1;i<=q;i++)
		cin>>y[i];
		for(ll i=1;i<=q;i++)
		cin>>r[i];
		for(ll i=1;i<=q;i++)
		{
			ll w=y[i],g=b[i];
			for(ll j=1;j<=r[i];j++)
			{
				if(pan)
				{
					w++;
					if(z[w]==1)
					{
						for(ll o=1;o<=n;o++)if(w==m[o].a)
						if(g>=m[w].x) g+=m[w].x;
						else pan=0; 
					}
				}
				else{
					w--;
					if(z[w]==1)
					{
						if(g>=m[w].x) g+=m[w].x;
						else pan=1; 
					}
				}
				}
			cout<<g<<'\n';	
			}
		}

	return 0;
}
