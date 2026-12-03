#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
int ksm(int k,int x)
{
	int ys=k;
	int res=1;
	while(x)
	{
		if(x&1)
		{
			res*=ys;
			res%=mod;
		}
		x>>=1;
		ys*=ys;
		ys%=mod;
	}
	return res;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int n,p;
	while(t--)
	{
		cin>>n>>p;
		vector<int> nums(n);
		int sum=0;
		for(int i=0;i<n;i++)
		{
			cin>>nums[i];
			sum+=nums[i];
		}
		int lll=n*(n-1)%mod;
		int ans=lll*ksm(p,sum*n)%mod;
		cout<<ans<<'\n';
	}
	return 0;
}
