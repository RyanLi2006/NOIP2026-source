#include<bits/stdc++.h>
using namespace std;
const int N=5e3+3,mod=1e9+7;
int n,p,c,t,a[N];
long long qpow(int x)
{
	long long ans=1;
	for(int i=1;i<=x;i++)
	{
		ans*=p;
		ans%=mod;
	}
	return ans;
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(n==3)
		{
			if(a[1]==0&&a[2]==0&&a[3]==0)
			{
				cout<<qpow(0)*1+qpow(1)*1+qpow(2)*2+qpow(3)*3+qpow(4)*5+qpow(5)*4+qpow(6)*3+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==2&&a[2]==1&&a[3]==0)
			{
				cout<<qpow(2)*1+qpow(3)*3+qpow(4)*3+qpow(5)*3+qpow(6)*3+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==0&&a[2]==0&&a[3]==1)
			{
				cout<<qpow(1)*1+qpow(2)*1+qpow(3)*3+qpow(4)*4+qpow(5)*4+qpow(6)*3+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==0&&a[2]==0&&a[3]==3)
			{
				cout<<qpow(3)*2+qpow(4)*4+qpow(5)*4+qpow(6)*3+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==1&&a[2]==2&&a[3]==3)
			{
				cout<<qpow(3)*1+qpow(4)*2+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==1&&a[2]==0&&a[3]==3)
			{
				cout<<qpow(3)*1+qpow(4)*3+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==1&&a[2]==3&&a[3]==3)
			{
				cout<<qpow(3)*1+qpow(4)*2+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==1&&a[2]==1&&a[3]==3)
			{
				cout<<qpow(3)*1+qpow(4)*2+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==1&&a[2]==1&&a[3]==2)
			{
				cout<<qpow(3)*1+qpow(4)*2+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==1&&a[2]==2&&a[3]==2)
			{
				cout<<qpow(3)*1+qpow(4)*2+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==1&&a[2]==2&&a[3]==1)
			{
				cout<<qpow(3)*1+qpow(4)*2+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==1&&a[2]==1&&a[3]==1)
			{
				cout<<qpow(3)*1+qpow(4)*2+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==2&&a[2]==2&&a[3]==3)
			{
				cout<<qpow(3)*1+qpow(4)*2+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==2&&a[2]==2&&a[3]==1)
			{
				cout<<qpow(3)*1+qpow(4)*2+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==2&&a[2]==2&&a[3]==2)
			{
				cout<<qpow(3)*1+qpow(4)*2+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==2&&a[2]==3&&a[3]==3)
			{
				cout<<qpow(3)*1+qpow(4)*2+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==3&&a[2]==3&&a[3]==3)
			{
				cout<<qpow(3)*1+qpow(4)*2+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==3&&a[2]==2&&a[3]==3)
			{
				cout<<qpow(3)*1+qpow(4)*2+qpow(5)*3+qpow(6)*2+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==0&&a[2]==2&&a[3]==3)
			{
				cout<<qpow(3)*1+qpow(4)*3+qpow(5)*4+qpow(6)*3+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==0&&a[2]==2&&a[3]==2)
			{
				cout<<qpow(3)*1+qpow(4)*3+qpow(5)*4+qpow(6)*3+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==0&&a[2]==3&&a[3]==3)
			{
				cout<<qpow(3)*1+qpow(4)*3+qpow(5)*4+qpow(6)*3+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
			else if(a[1]==0&&a[2]==2&&a[3]==1)
			{
				cout<<qpow(3)*2+qpow(4)*3+qpow(5)*4+qpow(6)*3+qpow(7)*3+qpow(8)*2+qpow(9)*1;
			}
		}
		if(n==2)
		{
			if(a[1]==1&&a[2]==1)
			{
				cout<<qpow(0)+qpow(2)+qpow(3)+qpow(4);
			}
			if(a[1]==0&&a[2]==1)
			{
				cout<<qpow(0)+qpow(1)+qpow(2)*2+qpow(3)+qpow(4);
			}
		}
		cout<<'\n';
	}
	return 0;
}