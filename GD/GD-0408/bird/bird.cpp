#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5,M=1e9+7;
typedef long long ll;
ll c,t,n,p,a[N],ans;
ll ksm(ll x,ll y){
	ll res=1;
	while(y){
		if(y&1)(res*=x)%=M;
		x=(x*x)%M;
		y>>=1;
	}
	return res;
}
char tmp[N];
void clear(string &s){
	for(int i=1;i<=n;i++)tmp[i]=s[i-1];
}
set<string> vis;
void dfs(string s){
	if(vis.count(s))return;
	vis.insert(s);
	int sum=0;
	clear(s);
	for(int i=1;i<=n;i++)sum+=tmp[i]-1;
	(ans+=ksm(p,sum))%=M; 
	for(int i=1;i<=n;i++){
		for(int j=1;j<=i;j++){
			clear(s);
			for(int k=j;k<i;k++)tmp[k]=i+1;
			for(int k=i;k<=n;k++){
				tmp[k]=i+1;
				dfs(string(tmp+1));
			}
		}
	}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(n<=20){
		for(int i=1;i<=n;i++)a[i]++;
		vis.clear(),ans=0;
		for(int i=1;i<=n;i++)tmp[i]=a[i];
		tmp[n+1]=0;
		dfs(string(tmp+1));
		cout<<(ans+M)%M<<'\n';
	}else{
		ll l=0,r=n*n;
		for(int i=1;i<=n;i++)l+=a[i];
		l=min(l,n);
		ll ans=(ksm(p,r+1)-ksm(p,l)+M)%M;
		(ans*=ksm(p-1,M-2))%=M;
		cout<<ans<<'\n';
	}
}
int main(){
	ios::sync_with_stdio(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout); 
	cin.tie(0);
	for(cin>>c>>t;t--;)solve();
	return 0;
}

