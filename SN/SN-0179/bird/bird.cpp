//SN-0179 邢雅暄 西北工业大学附属中学 
#include<bits/stdc++.h>

using namespace std;
const int mod=1e9+7;
int c,t;
int n,p;
int ans,sum;
int a[1000];

int mi(int a,int e)
{
	if(e==0) return 1;
	int ans=a;
	for(int i=1;i<=e-1;i++)
		int ans=ans*a%mod;
	return ans;
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		sum=0;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			sum=(sum+a[i])%mod;
		}
		int tem;
		for(int mid=1;mid<=n;mid++)
		{
			for(int i=mid;i>=1;i--)
			{
				for(int j=mid+1;j<=n;j++)
				{
					tem=(sum-a[i]-a[j]+mid*2%mod)%mod;
					ans=(ans+mi(p,tem))%mod;
				}
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
