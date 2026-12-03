#include<bits/stdc++.h>
#define ll long long
using namespace std;
/*====================*/
const int N = 1e5+10;
const ll MOD = 1e9+7;
const int INF = 0x3F3F3F3F;
/*====================*/
ll ans;
ll qpow(ll a,ll n){
	ll res=1;
	while(n){
		if(n&1)res=res*a%MOD;
		a=a*a%MOD;
		n/=2;
		//cout<<"DD\n";
	}return res;
}
int n;ll p;
ll a[N];
void DFS(int k,ll sum){
	if(k==n+1){
		//cout<<sum<<'\n';
		(ans+=qpow(p,sum))%MOD;
		return;
	}
	for(ll i=0;i<=n;i++){
		if(a[k]!=0&&i==0)continue;
		sum+=i;
		DFS(k+1,sum);
		sum-=i;
	}
}
/*====================*/
void Solve(void){
	cin>>n>>p;
	
	for(int i=1;i<=n;i++)cin>>a[i];
	ans=0;
	DFS(1,0);
	cout<<ans<<'\n';
}
/*====================*/
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,T=1;cin>>c>>T;
	while(T--)Solve();
	return 0;
}

