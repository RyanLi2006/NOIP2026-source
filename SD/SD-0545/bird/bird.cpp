#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+10;
ll c,t;
ll n,p,a[N],b[N],ans,mod=1e9+7;
void dfs(ll s,ll cnt){
	if(s==n+1){
		ll q=1;
		for(int j=1;j<=cnt;j++)
		{
			q*=p;
		}
		ans+=p;
		ans%=mod;
		return;
	}
	for(int i=0;i<=n;i++)
	{
		if(i==0&&a[s]!=0)continue;
		b[s]=i;
		dfs(s+1,cnt+i);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>p;
		ans=0;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		dfs(1,0);
		cout<<ans<<endl;
	}
	return 0;
}
