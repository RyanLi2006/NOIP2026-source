#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=1e18;
int get(int x,int y,int p)
{
	int sum1=x%p;if(sum1!=0)x+=(p-sum1);
	int sum2=y%p;if(sum2!=0)y+=(p-sum2);
//	cout<<x<<' '<<y<<' '<<p<<'\n';
//	cout<<x<<' '<<y<<'\n';
	return x/p*y;
}
void solve()
{
	int a,b;cin>>a>>b;if(a<b)swap(a,b);
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	int c=a-b,ans=inf;
	for(int i=1;i*i<=c;i++)
	{
		if(c%i==0)
		{
			ans=min(ans,get(a,b,i));
			ans=min(ans,get(a,b,c/i));
		}
	}
	cout<<ans<<'\n';
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int id,t;cin>>id>>t;
	while(t--)solve();
	return 0;
}
