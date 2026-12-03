#include<bits/stdc++.h>
using namespace std;
typedef pair<int,int> pii;
typedef long long ll;
const ll mod = 1e9+7;
const int MXN = 5010;
const ll B = 998244353;
ll base,ans;
int n,a[MXN];
bool hh[10000000];
inline ll pw(int n){
	ll x=base,s=1;
	while(n)
	{
		if(n&1) s=s*x%mod;
		n>>=1;x=x*x%mod;
	}
	return s;
}
deque<pii>sta;
ll cur[MXN];
void dfs(int k,int s,ll has,int non)
{
	if(k>n)
	{
		ll k= has%10000000;
		if(hh[k]) return;
		hh[k]=1;
		ans+=pw(s);
		return ;
	}
	stack<pii>rec;
	while(!sta.empty()&&sta.back().first<k)
	{
		rec.push(sta.back());
		sta.pop_back();
	}
	int lb=non;
	if(!sta.empty()) lb=sta.back().second;
	if(sta.empty())
	{
		cur[k]=a[k];
		dfs(k+1,s+a[k],(has*B+a[k])%mod,k);
	}
	for(int i=lb+1;i<=k;i++) 
	{
		cur[k]=i;
		dfs(k+1,s+i,(has*B+i)%mod,non);
	}
	for(int i=k+1;i<=n;i++)
	{
		cur[k]=i;
		stack<pii>rec0;
		while(!sta.empty()&&sta.back().second<=i)
		{
			rec0.push(sta.back());
			sta.pop_back();
		}
		sta.push_back(make_pair(i,k));
		dfs(k+1,s+i,(has*B+i)%mod,non);
		sta.pop_back();
		while(!rec0.empty()) 
		{
			sta.push_back(rec0.top());
			rec0.pop();
		}
	}
	while(!rec.empty()) 
	{
		sta.push_back(rec.top());
		rec.pop();
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>base;ans=0;
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		dfs(1,0,0,0);
		cout<<ans<<endl;
	}
	return 0;
}