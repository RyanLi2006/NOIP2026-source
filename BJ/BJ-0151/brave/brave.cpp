#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
const ll inf=1e9+7;
ll a[N],ans;
int x[N];
set<pair<int,ll> >st,cpst;
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t,n,q;
	ll b,r;
	int y;
	cin>>c>>t;
	while(t--)
	{
		st.clear();
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=n;i++)
			st.insert({x[i],a[i]});
		while(q--)
		{
			bool dir=1,isch=0;
			set<pair<int,ll> >::iterator idy;
			cpst=st;
			cin>>b>>y>>r;
			idy=cpst.upper_bound({y,inf});
			while(1)
			{
				if(idy==cpst.end())
					break;
				r-=abs((*idy).first-y);
				y=(*idy).first;
				//cout<<(*idy).first<<' '<<b<<' '<<dir<<'\n';
				if(r<0)
					break;
				if(b>=(*idy).second)
				{
					b+=(*idy).second;
					set<pair<int,ll> >::iterator cpidy=idy;
					if(dir==1)
						cpidy++;
					else
					{
						if(cpidy==cpst.begin())
							break;
						cpidy--;
					}
					cpst.erase(idy);
					idy=cpidy;
					isch=0;
				}
				else if(isch==1)
					break;
				else
				{
					dir=!dir;
					isch=1;
					if(dir==1)
						idy++;
					else if(idy!=cpst.begin())
						idy--;
					else
						break;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}