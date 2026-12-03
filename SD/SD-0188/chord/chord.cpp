#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+10; 
int c,t,a,b,cnt;
int yin[N];
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b) 
		{
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		int c=b-a;
		cnt=0LL;
		for(int i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				cnt++;
				yin[cnt]=i;
				cnt++;
				yin[cnt]=c/i;
			}
		}
		int ans=1e18;
		for(int i=1;i<=cnt;i++)
		{
			int a0=(a/yin[i])*yin[i];
			if(a%yin[i]!=0LL) a0+=yin[i];
			int b0=a0+b-a;
			ans=min(ans,a0*b0/yin[i]);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
