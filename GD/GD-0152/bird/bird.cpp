#include<bits/stdc++.h>
#define fo(i,a,b) for(int i=a;i<=b;i++)
#define fd(i,a,b) for(int i=a;i>=b;i--)
#define int long long
using namespace std;
const int N=5e3+20,mo=1e9+7;
int fpow(int x,int y)
{
	int res=1;
	while(y)
	{
		if(y&1)res=res*x%mo;
		x=x*x%mo;
		y>>=1;
	}
	return res;
}
int cid;
int n,p,a[N];
int ans;
map<vector<int>,bool> mp;
void dfs(vector<int> s)
{
	int res=0;
	fo(i,0,n-1)res+=s[i];
	if(mp.count(s))return;
	mp[s]=1;(ans+=fpow(p,res))%=mo;
	fo(l,1,n)
		fo(r,l,n)
			fo(x,l,r)
			{
				vector<int> tmp=s;
				fo(i,l,r)tmp[i-1]=x;
				dfs(tmp);
			}
}
int dp[N];
void solve()
{
	cin>>n>>p;
	fo(i,1,n)cin>>a[i];

	vector<int> s;
	fo(i,1,n)s.push_back(a[i]);
	mp.clear();
	ans=0;dfs(s);
	cout<<ans<<endl;

}
signed main()
{
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int T;cin>>cid>>T;while(T--)solve();
	return 0;
}
