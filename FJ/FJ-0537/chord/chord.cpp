#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		ans=1e18;
		if(b>a)
		{
			swap(a,b);
		}
		for(int i=0;i<=a-b;i++)
		{
			ans=min(ans,(a+i)*(b+i)/__gcd((a+i),(b+i)));
		}
		cout<<ans<<endl;
	}
	return 0;
}
