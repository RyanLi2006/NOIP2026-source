#include<bits/stdc++.h>
using namespace std;
constexpr int N=85,mod=1e9+7;
int C,T,n,p,a[N],ans;
int qpow(int a,int k)
{
	int res=1;
	while(k)
	{
		if(k&1) res=1ll*a*res%mod;
		a=1ll*a*a%mod,k>>=1; 
	}
	return res;
}
unordered_set<string> st;
string calc(int *a){string res; for(int i=1;i<=n;i++) res=res+(char)(a[i]+'0'); return res;}
void dfs(string state)
{
	if(st.count(state)) return;
	st.insert(state);
	int cur[N];
	for(int i=0;i<state.size();i++) cur[i+1]=(state[i]-'0');
	for(int i=1;i<=n;i++)
		for(int l=1;l<=i;l++)
			for(int r=i;r<=n;r++)
			{
				int res[N];
				memcpy(res,cur,sizeof cur);
				for(int k=l;k<=r;k++) res[k]=i;
				dfs(calc(res));
			}
} 
void sol()
{
	cin>>n>>p,ans=0,st.clear();
	for(int i=1;i<=n;i++) cin>>a[i];
	dfs(calc(a));
	for(auto state:st)
	{
		int sum=0;
		for(int i=0;i<state.size();i++)
			sum+=(state[i]-'0');
		ans=(ans+qpow(p,sum))%mod;	
	}
	cout<<ans<<'\n';
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	while(T--) sol();
}
