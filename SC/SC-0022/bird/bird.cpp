#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long
const int N=5e3+9,mod=1e9+7;
int n,p,a[N];
#define ull unsigned long long
ull H[N];
unordered_map<ull,bool> mm;
int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
mt19937_64 myrand(time(0));
int inc[N];
void solve()
{
	cin>>n>>p;
	int ans=0;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		H[i]=myrand();
	for(int i=0;i<=n*n;i++)
		inc[i]=qpow(p,i);
	mm.clear();
	vector<int> vv;
	ull res=0;
	for(int i=1;i<=n;i++){
		vv.push_back(a[i]);
		res=res+H[i]*a[i];
	}
	queue<vector<int>> q;
	q.push(vv);
	mm[res]=1;
	while(!q.empty())
	{
		vector<int> lin=q.front();
		int val=0;
		for(int i=0;i<lin.size();i++)
		{
			val=val+lin[i];
//			cout<<lin[i]<<" ";
		}
//		cout<<endl;
		ans+=inc[val];
		ans%=mod;
		q.pop();
		for(int x=1;x<=n;x++)
		{
			for(int l=1;l<=x;l++)
			{
				vector<int> New=lin;
				for(int j=l;j<x;j++)
					New[j-1]=x;
				ull res=0;
				for(int j=1;j<=n;j++)
				{
					res+=H[j]*New[j-1];
				}
				for(int r=x;r<=n;r++)
				{
					res-=H[r]*New[r-1];
					New[r-1]=x;
					res+=H[r]*New[r-1];
//					for(int j=l;j<=r;j++)
//						New[j-1]=x;
					if(!mm[res])
					{
						mm[res]=1;
						q.push(New);
					}
				}
			}
		}
	}
	cout<<ans<<endl;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T=1;
	cin>>c>>T;
	while(T--)
	{
		solve();
	}
	return 0;
}