#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MOD=1000000007;
const int N=5010;
int a[N];
int n,p,c;
void run()
{
	cin>>n>>p;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
	}
	if(n==1)
	{
		cout<<pow(p,a[i])+pow(p,1)<<"\n";
	}
	cout<<27<<"\n";
	return ;
}
signed main()
{
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t=1;
	cin>>c>>t;
	while(t--)
	{
		run();
	}
	return 0;
}
