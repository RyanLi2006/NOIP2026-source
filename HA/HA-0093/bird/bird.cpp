#include <bits/stdc++.h>
using namespace std;
const int mod=1000000007;
int c,t;
int n,p;
int a[5005];
unordered_set<string>S;
long long ans;
long long quick_pow(long long a,int b)
{
	if(b==0)return 1;
	if(b&1)return quick_pow(a,b-1)*a%mod;
	else
	{
		long long mul=quick_pow(a,b/2)%mod;
		return mul*mul%mod;
	}
}
void dfs(int x,string s,int dep)
{
	if(dep>n*n)return;
//	cout<<s<<' ';
	for(int i=1;i<=n;i++)
	{
		if(i!=x)
		{
			for(int l=1;l<=i;l++)
			{
				for(int r=i;r<=n;r++)
				{
					string e=s;
					for(int j=l;j<=r;j++)e[j]=i+48;
					int len=S.size();
					S.insert(e);
					if(S.size()!=len)
					{
						int num=0;
						for(int i=1;i<=n;i++)num=num+e[i]-48;
						
						ans=(ans+(quick_pow(p,num)%mod))%mod;
//						cout<<p<<' '<<num<<'\n';
						dfs(i,e,dep+1);
					}
				}
			}
		}
	}
	return;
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
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		string ss;
		ss="0000000000000000000000000000000000000";
		dfs(0,ss,1);
		cout<<(ans+1)%mod;
		S.clear();
	}
	return 0;
} 
