#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=1e9+7,P=1145141;
int c,t,n,p,a[N],ans=0;
int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=1ll*res*a%mod;
		a=1ll*a*a%mod,b>>=1;
	}
	return res;
}
map<int,bool>mp;
void dfs(int a[]){
	long long res=0,sum=0;
	for(int i=1;i<=n;i++)res=(res*P+a[i])%mod,sum+=a[i];
	if(mp[res])return;
	mp[res]=1,ans=(ans+ksm(p,sum))%mod;
	int b[20];
	for(int x=1;x<=n;x++)for(int l=1;l<=x;l++)for(int r=x;r<=n;r++){
		for(int i=l;i<=r;i++)b[i]=a[i],a[i]=x;
		dfs(a);
		for(int i=l;i<=r;i++)a[i]=b[i];
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin >>c>>t;
	while(t--){
		cin >>n>>p;
		for(int i=1;i<=n;i++)cin >>a[i];
		ans=0,dfs(a);
		cout <<ans<<"\n";
	}
	return 0;
}

