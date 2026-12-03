#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,y;
int a[500025],z[500025];
void solve()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>z[i];
	while(q--)
	{
		long long f,T;
		
		cin>>f>>y>>T;
		
		int l,r=-1,turn=0;
		for(int i=1;i<=n;i++)
		{
			if(z[i]>=y&&(z[i-1]<y||i==1))
			{
				r=i;
				break;
			}
		}
		if(r==-1)
		{
			cout<<f<<' ';
			continue;
		}
		
		T-=1ll*(z[r]-y);
		l=r-1;
		while(T>=0)
		{
			if(turn==0)
			{
				if(f>=a[r])
				{
					f+=a[r];
					r++;
					if(r>n) break;
					T-=1ll*(z[r]-z[r-1]);
				}
				else
				{
					if(f<a[l]) break;
					turn=1;
					if(l<1) break;
					T-=1ll*(z[r]-z[l]);
				}
			}
			else 
			{
				if(f>=a[l])
				{
					f+=a[l];
					l--;
					if(l<1) break;
					T-=1ll*(z[l+1]-z[l]);
				}
				else
				{
					if(f<a[r]) break;
					turn=0;
					if(r>n) break;
					T-=1ll*(z[r]-z[l]);
				}
			}
		}
		
		cout<<f<<' ';
	}
	cout<<'\n';
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin>>c>>t;
	while(t--)
	{
		solve();	
	}
	
	return 0;
}