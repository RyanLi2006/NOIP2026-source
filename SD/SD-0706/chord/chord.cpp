#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,x,y,pm[100005],k,ys[1000006],cnt,AA;
set<int> s;
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<'\n';
			continue;
		}
		if(a>b)
			swap(a,b);
		if(b>=a*2)
		{
			int tt=b-a;
			k=cnt=0;
			for(int i=2;i*i<=tt;i++)
				if(tt%i==0)
				{
					pm[++k]=i;
					while(tt%i==0)
						tt/=i;
				}
			if(tt>1)
				pm[++k]=tt;
			s.clear();
			s.insert(1);
			tt=b-a;
			while(!s.empty())
			{
				auto pos=s.begin();
				s.erase(pos);
				int u=*pos;
				if(u>=a)
				{
					x=u-a;
					break;
				}
				ys[++cnt]=u;
				for(int i=1;i<=k;i++)
				{
					int nt=pm[i]*u;
					if(nt<=tt)
						if(tt%nt==0)
							s.insert(nt);
				}
			}
			cout<<b+x<<'\n';
			continue;
		}
		int d=(b-a);
		int p=(a+d-1)/d;
		x=p*d-a;
		__int128 AA=(__int128)(a+x)*(__int128)(b+x)/(__int128)(b-a);
		int ans=AA;
		cout<<ans<<'\n';
	}
	return 0;
}
