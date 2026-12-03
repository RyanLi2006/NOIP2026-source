#include <bits/stdc++.h>
using namespace std;

const int N=5e3+10,MOD=1e9+7;
long long a[N],ans;

long long fast_pow(long long a,long long  b)
{
	a%=MOD;
	long long res=1;
	while(b)
	{
		if(b&1) res=(res*a)%MOD;
		a=(a*a)%MOD;
		b>>=1;
	}
	return res;
}

long long get(string c,long long p)
{
	long long s=0;
	for(char i:c) s+=i-'0';
	return fast_pow(p,s);
}

void bfs(long long n,long long p)
{
	map<string,bool>mp;
	queue<string>q;
	string s;
	for(long long i=1;i<=n;i++) s+=a[i]+'0';
	mp[s]=true;
	q.push(s);
	while(q.size()>0)
	{
		string cur=q.front();
		q.pop();
		ans=(ans+get(cur,p))%MOD;
		for(long long i=1;i<=n;i++)
		{
			for(long long l=1;l<=i;l++)
			{
				for(long long r=i;r<=n;r++)
				{
					string tmp=cur;
					for(long long j=l;j<=r;j++)
					{
						tmp[j-1]=i+'0';
					}
					if(mp[tmp]) continue;
					q.push(tmp);
					mp[tmp]=true;
				}
			}
		}
	}
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	long long c,t;
	cin>>c>>t;
	while(t--)
	{
		long long n,p;
		cin>>n>>p;
		for(long long i=1;i<=n;i++)cin>>a[i];
		bfs(n,p);
		cout<<ans<<"\n";
		ans=0;
	}
	return 0;
}
