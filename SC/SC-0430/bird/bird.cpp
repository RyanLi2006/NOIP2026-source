#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t,n,p;
	long long a[5005],maxn;
	unsigned long long sum=0;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		cin>>n>>p;
		maxn=n*n+1;
		for(int j=1;j<=n;j++)
		{
			cin>>a[j];
		}
		sum=pow(p,maxn);
		cout<<sum%MOD<<endl;
	}
	return 0;
}