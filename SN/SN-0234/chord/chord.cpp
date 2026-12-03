#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;

void sol(int x)
{
	int tt=b/x;
	if(b%x!=0) tt++;
	int cz=tt*x-b;
	ans=min(ans,(cz+a)*(cz+b)/x); 
}

signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a>b) swap(a,b);
		int tp=b-a;
		if(tp==0) 
		{
			cout<<a<<"\n";
			continue;
		}
		ans=b*a;
		for(int i=1;i*i<=tp;i++)
		{
			if(tp%i==0)
			{
				sol(i);
				if(i*i!=tp) sol(tp/i);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
