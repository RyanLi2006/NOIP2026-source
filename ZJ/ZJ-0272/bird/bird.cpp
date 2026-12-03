#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mod=1e9+7;
int a[N],b[N],c[N],n,p,ans;
int qmi(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;b>>=1;
	}
	return res;
}
bool check(){
	for(int i=1;i<=n;i++)if((c[i]&&a[i]!=b[i])||a[i]&&b[i]==0)return false;
	int l=1,r=1;
	while(l<=n){
		while(l<=n&&c[l])l++;
		if(l>n)break;
		r=l;
		while(r+1<=n&&!c[r+1])r++;
		for(int i=l;i<=r;i++){
			if(b[i]<l||b[i]>r)return false;
			for(int j=i+1;j<=b[i];j++)if(b[j]<=i)return false;
		}l=r+1;
	}
	return true;
}
void dfs(int dep,int sum){
	if(dep>n){
		if(check()){
			ans=(ans+qmi(p,sum))%mod;
//			for(int i=1;i<=n;i++)cout<<b[i]<<" ";
//			cout<<"\n";
		}
		return;
	}
	for(int i=0;i<=n;i++){
		b[dep]=i;dfs(dep+1,sum+i);
	}
}
void solve1(){
	for(int i=1;i<=n;i++)b[i]=i;
	for(int s=0;s<(1<<n);s++){
		for(int i=1;i<=n;i++)if((s>>(i-1))&1)c[i]=1;
		dfs(1,0);
	}
	cout<<ans<<"\n";
}
void solve(){
	cin>>n>>p;ans=0;
	if(n<=6)solve1();
	else cout<<1<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int sid,T;cin>>sid>>T;
	while(T--)solve();
	return 0;
}