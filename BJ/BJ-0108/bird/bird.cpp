#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
const int N=2e5+10,mod=1e9+7;
const ull bs=19;
int a[N];
int n,p,ans,cc=0;
map<ull,bool> mp;
vector<vector<int>> ss;
int ksm(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
void dfs()
{
	cc++;
	int s=0,sm=0;
	for(int i=1;i<=n;i++)
		s+=a[i],sm=sm*bs+a[i]+1;
	if(mp.count(sm)) return;
	//~ vector<int> t;
	//~ for(int i=1;i<=n;i++)
		//~ t.push_back(a[i]);
	//~ ss.push_back(t);
	mp[sm]=1,ans=(ans+ksm(p,s))%mod;
	int b[n+1];
	for(int i=1;i<=n;i++)
		b[i]=a[i];
	for(int l=1;l<=n;l++)
	{
		for(int r=l;r<=n;r++)
		{
			for(int x=l;x<=r;x++)
			{
				for(int i=l;i<=r;i++)
					a[i]=x;
				dfs();
				for(int i=l;i<=r;i++)
					a[i]=b[i];
			}
			
		}
	}
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int ci,T;
	cin>>ci>>T;
	while(T--)
	{
		ans=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		dfs();
		//~ sort(ss.begin(),ss.end());
		//~ for(auto t:ss)
		//~ {
			//~ for(int i:t) cout<<i<<" ";
			//~ cout<<endl;
		//~ }
		cout<<ans<<'\n';
	}
	return 0;
}
