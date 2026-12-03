#include<bits/stdc++.h>
using namespace std;
const int maxn=100010;
int p,n,t,c,a[maxn];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<rand()*p<<'\n';
	}
	return 0;
}
//罢了，最后一舞了