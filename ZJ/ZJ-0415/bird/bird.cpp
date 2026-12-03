#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=20;
const int mod=1e9+7;
int a[N];
int b[N];
int n,p;
int ans;
inline int qsm(int a,int b){
	ll ans=1;
	while (b){
		if (b%2==0){
			a*=a;
			a%=mod;
			b/=2;
		}
		else {
			ans*=a;
			ans%=mod;
			b--;
		}
	}
	return ans;
}
inline void dfs(int x,int l,int r,int b[]){
	if (r>n){
		dfs(x,l+1,1,b);
		return ;	
	}
	if (l>n){
		dfs(x+1,1,1,b);
		return ;
	}
	if (x>n) return ;
	int cnt=0;
	for (int i=l;i<=r;i++) b[i]=x;
	for (int i=1;i<=n;i++) cnt+=b[i];
	ans+=qsm(p,cnt);
	for (int i=1;i<=n;i++) cout<<b[i]<<" ";
	cout<<'\n';
	cout<<cnt<<'\n'<<'\n';
	ans%=mod;
	dfs(x,l,r+1,b);
}
int main(){
//	freopen("bird.in","r",stdin);
//	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while (t--){
		cin>>n>>p;
		for (int i=1;i<=n;i++) cin>>a[i];
		ans=0;
		dfs(1,1,1,a);
		cout<<ans<<'\n';
	}
	return 0;
}