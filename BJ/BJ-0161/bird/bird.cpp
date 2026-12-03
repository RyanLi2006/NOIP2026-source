#include<bits/stdc++.h>
#define int long long
#define inf 1000000000000000000ll
#define pii pair<int,int>
#define lowbit(x) (x&(-x))
using namespace std;
const int Maxn=5e3+5;
const int Mod=1e9+7;
int c,t,n,p,a[Maxn];
map<vector<int>,bool> mp; 
int ksm(int a,int b)
{
	int ans=1,base=a;
	while(b)
	{
		if(b&1) ans=ans*base%Mod;
		base=base*base%Mod;
		b>>=1;
	}
	return ans;
}
void gowork()
{
	cin>>n>>p;
	vector<int> ym;
	int ans=0,cnt=0;
	for(int i=1;i<=n;i++) 
	{
		cin>>a[i];
		ym.push_back(a[i]);
	}
	queue<vector<int> > q;
	q.push(ym);
	while(!q.empty())
	{
		vector<int> now=q.front();
		q.pop();
		if(mp.count(now)) continue;
		mp[now]=1;
		int re=0;
		for(auto k:now)
		{
			// cout<<k<<" ";
			re+=k;
		}
		// cout<<'\n';
		ans=(ans+ksm(p,re)%Mod)%Mod; 
		for(int x=0;x<(int)now.size();x++)
		{
			for(int l=0;l<=x;l++)
			{
				for(int r=x;r<(int)now.size();r++)
				{
					vector<int> np=now;
					for(int i=l;i<=r;i++) np[i]=x+1;
					q.push(np);	
				}
			}
		}
	} 
	cout<<ans<<'\n';
	mp.clear();
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--) gowork();
	return 0;
}