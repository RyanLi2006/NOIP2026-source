#include<iostream>
#define int long long
using namespace std;
const int mod=1e9+7;
int c,t,n,p,a;
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin>>c>>t;
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0); 
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a;
		int ans=0;
		for(int i=1;i<=n;i++)ans=(ans+i)%mod;
		ans=(ans*n)%mod;
		cout<<ans<<endl;
	}
}
