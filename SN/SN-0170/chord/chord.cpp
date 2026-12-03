//SN-0170 李雨轩 陕西延安中学 
#include <bits/stdc++.h>
using namespace std;
bool a[10005];
bool check(int x)
{
	for (int i=2;i<x;i++)
	{
		if (x%i==0) return false;
	}
	return true;
}
int pcd(long long m,long long n)
{
	long long i=2,ans=1;
	while (i<=min(n,m))
	{
		if (a[i]==true)
		{
			i++;
			continue;
		}
		if (m%i==0 && n%i==0)
		{
			m/=i;
			n/=i;
			ans*=i;
		}
		else i++;
	}
	ans=ans*m*n;
	return ans;
}
int main()
{
	freopen("chord6.in","r",stdin);
	freopen("chord6.out","w",stdout);
	int c,T;
	cin >> c >> T;
	for (int j=2;j<=10000;j++)
	{
		if (a[j]==true) continue;
		else if (check(j))
		{
			for (int k=2;k*j<=10000;k++)
			{
				a[k*j]=true;
			}
		}
	}
	while (T--)
	{
		long long a,b;
		cin >> a >> b;
		if (c<=9 || (c>=13 && c<=18) || (c>=19))
		{
			long long minn=pcd(a,b);
			
			for (int i=1;i<=1000;i++)
			{
				long long x=a+i;
				long long y=b+i;
				long long t=pcd(x,y);
				minn=min(t,minn);
			}
			cout << minn << endl;
		}
		else if (c>=10 && c<=12)
		{
			long long x=a;
			long long y=b;
			cout << x*y << endl;
		}
	}
	return 0;
}
