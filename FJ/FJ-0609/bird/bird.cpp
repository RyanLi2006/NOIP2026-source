#include<bits/stdc++.h>
using namespace std;
typedef long long ljl;
#define pb push_back
const int N=5005;
const ljl Mod=1e9+7;
int c,T,n;
ljl p,ans;
vector<int> a;
map<ljl,bool> vis;
ljl qpow(ljl a,ljl k)
{
	ljl ans=1;
	while(k)
	{
		if(k&1)ans=ans*a%Mod;
		a=a*a%Mod;k>>=1;
	}return ans;
}
ljl hs(vector<int> &a)
{
	ljl ans=0;
	for(int i=1;i<=n;++i)ans=ans*10+a[i];
	return ans;
}
ljl s(vector<int> &a)
{
	ljl ans=0;
	for(int u:a)ans+=u;
	return ans;
}
void dfs(vector<int> a)
{
	if(vis[hs(a)])return;
	vis[hs(a)]=1;
	ans=(ans+qpow(p,s(a)))%Mod;
	vector<int> t;
	for(int x=1;x<=n;++x)
	{
		for(int l=1;l<=x;++l)
		{
			for(int r=x;r<=n;++r)
			{
				t=a;
				for(int k=l;k<=r;++k)
					t[k]=x;
				dfs(t);
			}
		}
	}
	return;
}
void Main()
{
	cin>>n>>p;a.clear();ans=0;a.pb(0);vis.clear();
	for(int i=1,x;i<=n;++i){
		cin>>x;a.pb(x);}
	dfs(a);
	cout<<ans<<'\n';
	return;
}
int main(){
//	cout<<system("fc bird1.ans bird.out /w")<<'\n';return 0;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--)Main();
	return 0;
}

