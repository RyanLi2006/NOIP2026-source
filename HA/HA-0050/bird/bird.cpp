#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,mod=1e9+7;
int a[N],b[N];
bool num[N];
ll pw[N];
ll ans,sum,n,p;
void dfs(int x){
//	cerr<<x<<'\n';
	if(x>n){
		ans+=pw[sum];
		ans%=mod;
		return;
	}
	if(num[i]) dfs(x+1);
	for(int i=1;i<=n;i++){
		sum+=i;
		b[x]=i;
		dfs(x+1);
		sum-=i;
		b[x]=0;
	}
}
void solve(){
	cin>>n>>p;
	sum=ans=0;
	pw[0]=1;
	for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
	for(int i=1;i<=n;i++){
		num[i]=0;
		cin>>a[i];
		if(!a[i]) num[i]=1;
	}
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int id,T;
	cin>>id>>T;
	while(T--) solve();
	return 0;
}
