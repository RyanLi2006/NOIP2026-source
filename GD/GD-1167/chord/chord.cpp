#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
const int N=1e6+5;
long long task,T;
long long a,b;
long long gcd(long long x,long long y)
{
	if(y==0) return x;
	return gcd(y,x%y);
}
bool notpr[N];
vector<long long> pr;
pair<long long,long long> D[N];
long long s[N],lens;
long long lenD;
void dfs(long long x,long long cur)
{
	if(x==lenD+1)
	{
		s[++lens]=cur;
		if((a-b)/cur!=cur) s[++lens]=(a-b)/cur;
		return ;
	}
	if(cur*cur>a-b) return ;
	long long now=1;
	for(int i=0;i<=D[x].second;i++)
	{
		if(i>0) now*=D[x].first;
		dfs(x+1,now*cur);
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	for(long long i=2;i*i<=1000000000;i++)
	{
		if(!notpr[i]) pr.push_back(i);
		for(long long j:pr)
		{
			if(i*j>100000) break;
			notpr[i*j]=0;
			if(i%j==0) break;
		}
	}
	cin>>task>>T;
	while(T--)
	{
		cin>>a>>b;
		if(a==b)
		{
			cout<<a<<endl;
			continue;
		}
		if(a==1)
		{
			cout<<b<<endl;
			continue;
		}
		if(b==1)
		{
			cout<<a<<endl;
			continue;
		}
		if(abs(a-b)==1)
		{
			cout<<a*b<<endl;
			continue;
		}
		if(a<b) swap(a,b);
		long long tmp=a-b;
		lenD=0;
		for(int i:pr)
		{
			if(tmp%i==0)
			{
				int cnt=0;
				while(tmp%i==0) tmp/=i,cnt++;
				D[++lenD]=make_pair(i,cnt); 
			}
		}
		if(tmp>1) D[++lenD]=make_pair(tmp,1ll);
		lens=0;
		dfs(1,1ll);
		tmp=a-b;
		long long ans=a*b/gcd(a,b);
		if(b%tmp==0) ans=min(ans,a*b/gcd(a,b));
		else
		{
			long long x=(b/tmp+1)*tmp-b;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			x=(a/tmp+1)*tmp-a;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		for(int i=1;i<=lens;i++)
		{
			if(b%s[i]==0) continue;
			tmp=s[i];
			long long x=(b/tmp+1)*tmp-b;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
			x=(a/tmp+1)*tmp-a;
			ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
		}
		cout<<ans<<endl;
	}
	return 0;
}
