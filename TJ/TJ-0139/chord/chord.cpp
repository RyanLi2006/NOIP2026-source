#include<bits/stdc++.h>
using namespace std;
int c,n;
bool zhishu(int f)
{
	if(f==2) return true;
	for(int i=2;i<=sqrt(f);i++)
	{
		if(f%i==0) return false;
	}
	return true;
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>n;
	while(n--)
	{
		long long x,y;
		cin>>x>>y;
		if(abs(x-y)==1)
		{
			long long m=x*y;
			cout<<m<<endl;
			continue; 
		}
		else if(x==y)
		{
			cout<<x<<endl;
			continue;
		}
		else if(x==1||y==1)
		{
			cout<<max(x,y)<<endl;
			continue;
		}
		long long k=abs(x-y);
		long long maxn=max(x,y);
		long long minn=min(x,y);
		if(maxn>1000&&zhishu(k))
		{
			for(int i=1;;i++)
			{
				if(k*i>=maxn)
				{
					k*=i;
					break;
				} 
			}
			cout<<k;
			continue;
		}
		else if(maxn%k==0&&max(minn,k)%min(minn,k)==0)
		{
			while(1)
			{
				if(maxn%x==0&&maxn%y==0) break;
				maxn+=k;
			}
			cout<<maxn<<endl;
			continue;
		}
		while(1)
		{
			if(maxn%k==0||maxn%minn==0) break;
			maxn++;
			minn++;
		}
		
		cout<<maxn<<endl;
	}
	return 0;
} 
