#include<bits/stdc++.h>
using namespace std;
long long a,b,ans,top,cha;
pair <long long,long long> A[1000010];
void dfs(long long num,long long now)
{
	if(num==top+1)
	{
		long long x=(now-a%now)%now;
		ans=min(ans,(a+x)/now*(b+x));
		return;
	}
	dfs(num+1,now);
	for(int i=1;i<=A[num].second;i++)
	{
		now*=A[num].first;
		dfs(num+1,now);
	}
	return;
}
inline void solve()
{
	top=0;
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a==b)
	{
		cout<<a<<'\n';
		return;
	}
	ans=4e18,cha=a-b;
	for(long long i=2;i*i<=cha;i++)
	{
		if(cha%i==0)
		{
			A[++top]=make_pair(i,0);
			while(cha%i==0) cha/=i,A[top].second++;
		}
	}
	if(cha) A[++top]=make_pair(cha,1);
	dfs(1,1);
	cout<<ans<<'\n';
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--) solve();
} 
