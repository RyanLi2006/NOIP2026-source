#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+10,mod=1e9+7;
int n,p;
int a[N];
int b[N];
int ans;
int power(int a,int b){
	int res=1,base=a;
	while(b){
		if(b&1) res=res*base%mod;
		base=base*base%mod;
		b>>=1;
	}
	return res;
}
void work(){
	bool flag=true;
	int sum=0;
	for(int i=1;i<=n;i++){
		sum+=b[i];
		if(b[i]>i){
			for(int j=i+1;j<=b[i];j++){
				if(b[i]==a[i]&&b[j]==a[j])
					continue;
				if(b[j]<=i) flag=false;
			}
		}
		if(b[i]<i){
			for(int j=max(1LL,b[i]);j<i;j++){
				if(b[i]==a[i]&&b[j]==a[j])
					continue;
				if(b[j]>=i) flag=false;
			}
		}
	}
	if(!flag) return;
	else ans+=power(p,sum);
}
void dfs(int now){
	if(now==n+1){
		work();
		return;
	}
	for(int i=1;i<=n;i++){
		b[now]=i;
		dfs(now+1);
	}
	if(a[now]==0){
		b[now]=0;
		dfs(now+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}/*

*/
