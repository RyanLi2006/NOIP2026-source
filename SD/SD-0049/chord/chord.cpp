#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,del,ans;
void check(int tmp)
{
	int x=(b%tmp==0 ? 0 : tmp-b%tmp);
	ans=min(ans,(b+x)/tmp*(a+x));
	return ;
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
		ans=0x3f3f3f3f3f3f3f3f;
		cin>>a>>b;
		if(a==b)
		{
			cout<<b<<'\n';
			continue;
		}
		if(a>b)
		{
			swap(a,b);
		}
		del=b-a;
		for(int i=1;i*i<=del;i++)
		{
			if(del%i==0)
			{
				check(i);
				if(del/i!=i)
				{
					check(del/i);
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
