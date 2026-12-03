#include<iostream>
#include<algorithm>
using namespace std;
#define cl(x,y) ((x)/(y)+((x)%(y)!=0))
#define int unsigned long long
const int inf=4e18+10;
signed main()
{
	ios::sync_with_stdio(0);cin.tie(NULL);cout.tie(NULL);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T; 
	while(T--)
	{
		int x,y;
		cin>>x>>y;
		if(y>x) swap(x,y);
		if(x==y)
		{
			cout<<x<<'\n';
			continue;
		}
		int ans=inf; 
		for(int _=1;_*_<=x-y;_++)
		{
			if((x-y)%_==0)
			{
				int res=cl(x,(_))*_;
				int d=res-x;
				ans=min(ans,(x+d)/_*(y+d));
				_=(x-y)/_;
				res=cl(x,(_))*_;
				d=res-x;
				ans=min(ans,(x+d)/_*(y+d));
				_=(x-y)/_;
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}

