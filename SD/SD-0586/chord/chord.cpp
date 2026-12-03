#include<bits/stdc++.h>
using namespace std;
long long c,t;
#define int long long
long long gcd(long long a,long long b)
{
	if(b==0)return a;
	return gcd(b,a%b);
}
long long qpow(int a,int b)
{
	if(b==0)
	{
		return 1;
	 } 
	int ans=1;
	while(b)
	{
		if(b%2!=0)
		{
			ans*=a;
		}
		a*=a;
		b/=2;
	}
	return ans;
}
long long x,y;
vector<int>cnt;
vector<int>zhi;
	
void jian(int k)
{
	for(int i=2;i<=k;i++)
	{
		if(k%i==0)
		{
			zhi.push_back(i);
			int shu=0;
			while(k%i==0)
			{
				shu++;
				k/=i;
			}
			cnt.push_back(shu);
		}
	}
}
int ans=1e18+7;
int clac(int len)
{
	int add=(len-x%len)%len;
	int now=((x+add)*(y+add)/gcd(x+add,y+add));
	return now;
} 
void dfs(int len,int wei)
{
	if(wei>=zhi.size())
	{
		ans=min(ans,clac(len));
		return;
	}
	for(int i=0;i<=cnt[wei];i++)
	{
		dfs(len*qpow(zhi[wei],i),wei+1);
	}
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t;
	cin>>c;
	while(c--)
	{
		cnt.clear();
		zhi.clear();
		ans=1e18+7;
		cin>>x>>y;
		if(x==1)cout<<y<<endl;
		else if(y==1)cout<<x<<endl;
		if(x==1||y==1)continue;
		int cha=abs(x-y);

			if(cha==1)
			{
				cout<<x*y<<endl;
				continue;
			}
			if(x==y)
			{
				cout<<x<<endl;
				continue;
			}
	    jian(cha);
	    dfs(1,0);
	    cout<<ans<<endl;
	}
	return 0;
 } 
