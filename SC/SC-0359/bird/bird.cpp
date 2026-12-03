#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5010;
const int pp=1e9+7;
int c,t,n,p,a[maxn],ans;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)
		{
			if(a[i]==0)ans++;
			ans+=(n-i+1)*n%pp;
		}
		ans-=n;
		ans++;
		cout<<ans%pp<<endl;
	}
	return 0;
}