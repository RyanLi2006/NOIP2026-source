#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define fi first
#define se second
#define pb push_back
#define endl '\n'
using namespace std;
int a,b,ans;
void _main()
{
	cin>>a>>b,ans=2e18;
	int c=abs(a-b);
	if(!c){cout<<a<<endl;return;}
	for(int i=1;i*i<=c;i++)
	{
		if(c%i!=0) continue;
		int g=i,k=(a+g-1)/g,x=k*g-a;
		ans=min(ans,(a+x)*(b+x)/g);
		g=c/i,k=(a+g-1)/g,x=k*g-a;
		ans=min(ans,(a+x)*(b+x)/g);
	}
	cout<<ans<<endl; 
}
signed main()
{
	freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int o,_;cin>>o>>_;
	while(_--) _main();
}
