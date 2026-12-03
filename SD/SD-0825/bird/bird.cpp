#include<iostream>
#include<cstdio>
#include<vector>
#include<queue>
using namespace std;
const int MOD=1e9+7;
int c,q,n,m;
long long ans=0;
vector<int> rem,ru,topu,xu;
vector<vector<int>> v;
queue<int> qu;
bool is_huan(int l,int r)
{
	if(l>=r) return false;
	while(!qu.empty())
	{
		qu.pop();
	}
	for(int i=l;i<=r;i++)
	{
		if(!ru[i]) qu.push(i);
	}
	topu.clear();
	while(!qu.empty())
	{
		int f=qu.front();
		qu.pop();
		topu.push_back(f);
		for(auto i:v[f])
		{
			ru[i]--;
			if(!ru[i]) qu.push(i);
		}
	}
	return topu.size()<r-l+1;
}
long long poww(long long a,long long b)
{
	if(b==0) return 1;
	if(b==1) return a%MOD;
	long long ress=poww(a,b/2);
	ress*=ress;
	ress%=MOD;
	return (b%2 ? (ress*a)%MOD:ress);
}
void dfs(int pos)
{
	if(pos==n+1)
	{
		int lst=0,maxx=-1;
		for(int i=1;i<=n;i++)
		{
			v[i].clear();
		}
		for(int i=1;i<=n;i++)
		{
			ru[i]=0;
		}
		for(int i=1;i<=n;i++)
		{
			if((xu[i]<=lst || xu[xu[i]]==0) && xu[i]!=0) return;
			if(xu[i]==0)
			{
				if(maxx>=i || is_huan(lst+1,i-1)) return;
				lst=i;
				maxx=-1;
				continue;
			}
			if(xu[i]!=i)
			{
				v[i].push_back(xu[i]);
				ru[xu[i]]++;
				maxx=max(maxx,xu[i]);
			}
		}
		if(is_huan(lst+1,n)) return;
		long long zhui=0;
		for(int i=1;i<=n;i++)
		{
			zhui+=xu[i];
		}
		ans+=poww(m,zhui);
		ans%=MOD;
		return;
	}
	for(int i=0;i<=n;i++)
	{
		if(rem[pos]==0 || i!=0)
		{
			xu[pos]=i;
			dfs(pos+1);
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>q;
	while(q--)
	{
		cin>>n>>m;
		rem.resize(n+1);
		xu.resize(n+1);
		ru.resize(n+1);
		v.resize(n+1);
		for(int i=1;i<=n;i++)
		{
			cin>>rem[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
		rem.clear();
		xu.clear();
		ru.clear();
	}
	return 0;
}
