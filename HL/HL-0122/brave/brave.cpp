#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<cmath>
#include<stack>
#include<queue>
#include<set>
#include<map>
#include<vector>
using namespace std;
typedef long long ll;
const ll MAX=2e5+5;
struct monster{
	ll att;
	ll pos;
	bool exs;
	ll los;
}m[MAX],cpy[MAX];
ll c,r;
ll n,q;
ll matt,mpos,t;
bool dir;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>r;
	for(ll i=1;i<=r;i++)
	{
		cin>>n>>q;
		for(ll j=1;j<=n;j++)
		{
			cin>>m[j].att;
			m[j].exs=true;
			m[j].los=0;
			cpy[j].att=m[j].att;
		}
		for(ll j=1;j<=n;j++)
		{
			cin>>m[j].pos;
			cpy[j].pos=m[j].pos;
		}
		for(ll j=1;j<=q;j++)
		{
			for(ll k=1;k<=n;k++)
			{
				m[k].att=cpy[k].att;
				m[k].pos=cpy[k].pos;
				m[k].exs=true;
				m[k].los=0;
			}
			sort(m+1,m+n+1,[](monster x,monster y)
			{
				return x.pos<y.pos;
			});
			cin>>matt>>mpos>>t;
			if(mpos>m[n].pos)
			{
				cout<<matt<<' ';
				continue;
			}			
			dir=true;
			for(ll k=1;k<=t;k++)
			{
				if(dir)
				{
					mpos++;
					if(mpos>m[n].pos)
					{
						cout<<matt<<' ';
						break;
					}
				}
				if(!dir)
				{
					mpos--;
					if(mpos<m[1].pos)
					{
						cout<<matt<<' ';
						break;
					}
				}
				for(ll l=1;l<=n;l++)
				  if(m[l].exs&&m[l].pos==mpos)
					if(m[l].los>=2)
					  break;
					else
				      if(matt>=m[l].att)
			      	  {  
						  matt+=m[l].att;
						  m[l].exs=false;
						  break;
					  }
					  else
					  {
					  	  if(dir)
					  	    dir=false;
					  	  else
					  	    dir=true;
					  	  m[l].los++;
					  	  break;
					  }
			}
			cout<<matt<<' ';
		}
		cout<<endl;
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
