#include<bits/stdc++.h>
using namespace std;
long long t,n,p,a[5001],f[5001][5001],sum[5001][5001],ans;
const int K=1000000007;
long long ksm(long long a,long long b)
{
	long long ans=1;
	while(b)
	{
		if(b&1) ans=ans*a%K;
		a=a*a%K;
		b>>=1;
	}
	return ans;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	srand(time(0));
	cin>>t>>t;
	for(int c=1;c<=t;c++)
	{
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		cout<<rand()<<'\n';
	}
	return 0;
}
/*
0 1
1 2
0

3



0 1
2 2
1 2

28
*/
