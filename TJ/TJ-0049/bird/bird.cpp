#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Mod=1000000007;
int T,n,p,ans;
vector<int> init;
map<vector<int>,bool> vis;
int Po(int x)
{
	if(x==0) return 1;
	if(x==1) return p;
	int half=Po(x/2);
	if(x%2==0) return half*half%Mod;
	else return half*half%Mod*p%Mod;
}
void dfs(vector<int> c)
{
	vis[c]=true;
	int sum=0;
	for(int I=0;I<n;I++)
	{
		sum+=c[I];
	}
	ans+=Po(sum);
	ans%=Mod;
	vector<int> nxt(n);
	for(int I=0;I<n;I++)
	{
		for(int J=0;J<=I;J++)
		{
			for(int K=I;K<n;K++)
			{
				for(int L=0;L<n;L++) nxt[L]=c[L];
				for(int L=J;L<=K;L++) nxt[L]=I+1;
				if(!vis[nxt]) dfs(nxt);
			}
		}
	}
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int asdf;
	cin>>asdf>>T;
	while(T--)
	{
		cin>>n>>p;
		vis.clear();
		ans=0;
		init.clear();
		for(int I=0;I<n;I++)
		{
			int x;
			cin>>x;
			init.push_back(x);
		}
		dfs(init);
		cout<<ans<<'\n';
	}
	return 0;
}
