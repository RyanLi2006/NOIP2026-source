#include<bits/stdc++.h>
#define int long long 
using namespace std;
typedef pair<int,int> PII;
const int N=5e6+10;
int c,T,a,b,cnt,p[N];
unordered_map<int,int> mp;
bool cmp(int x,int y)
{
	return x>y;
}
int gcd(int a,int b)
{
	return b?gcd(b,a%b):a;
}
int lcm(int a,int b)
{
	return a*b/gcd(a,b);
}
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a>b)swap(a,b);
		int d=b-a,tmp=d;
		if(d==1)
		{
			cout<<a*b<<'\n';
			continue;
		}
		if(d==0)
		{
			cout<<a<<'\n';
			continue;
		}
		mp.clear();
		for(int i=2;i*i<=tmp;i++)
			if(tmp%i==0)
			{
				while(tmp%i==0)tmp/=i,mp[i]++;
			}
		if(tmp>1)mp[tmp]++;
		cnt=0;
		for(auto it:mp)
			for(int i=1;i<=it.second;i++)p[++cnt]=it.first;
		sort(p+1,p+cnt+1,cmp);
		tmp=d;
		for(int i=1;i<=cnt;i++)
		{
			if(tmp/p[i]>=a)tmp/=p[i];
		}
		if(tmp<a)
		{
			int k=a/tmp;
			if(tmp*k<a)k++;
			cout<<k*(k+1)*tmp<<'\n'; 
		}
		else cout<<lcm(tmp,tmp+d)<<'\n';
	}
	return 0;
}
