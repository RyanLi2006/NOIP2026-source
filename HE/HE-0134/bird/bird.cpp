#include<bits/stdc++.h>
using namespace std;
const int mod=1e9+7;
const int N=5005;
int C,T,n,p,a[N];
long long ans,S;
long long qsm(long long x,long long y)
{
	long long xx=1;
	while(y)
	{
		if(y&1)
		{
			y--;
			xx=xx*x%mod;
		}
		y=(y>>1);
		x=x*x%mod;
	}
	return xx;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n==1)
		{
			if(a[1]==0)
			{
				ans=qsm(p,0)+qsm(p,1);
			}
			else
			{
				ans=qsm(p,1);
			}
			ans=ans%mod;
		}
		else if(n==2)
		{
			// 1 1  +  1 2  +  2 2
			ans=qsm(p,2)+qsm(p,3)+qsm(p,4);
			if(a[1]==0&&a[2]==0)
			{
				//         0 0      1 0      0 2   
				ans+=qsm(p,0)+qsm(p,1)+qsm(p,2);
			}
			if(a[1]==2&&a[2]==1)
			{//            2  1
				ans+=qsm(p,3);
			}
			if(a[1]==2&&a[2]==0)
			{//            2 0      1 0
				ans+=qsm(p,2)+qsm(p,1);
			}
			if(a[1]==1&&a[2]==0)
			{//            1 0
				ans+=qsm(p,1);
			}
			if(a[1]==0&&a[2]==2)
			{//            0 2
				ans+=qsm(p,2);
			}
			if(a[1]==0&&a[2]==1)
			{//            0 1      0 2
				ans+=qsm(p,1)+qsm(p,2);
			}
			ans=ans%mod;
		}
		cout<<ans<<endl;
	}
	return 0;
}
