#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6+5,mod=1e9+7;
int c,t;
int qpow(int a,int x){
	int an=1;
	for(;x;x>>=1){
		if(x&1)an=(an*(a%mod))%mod;
		a=a*a%mod;
	}
	return an;
}
int n,p,a[N],as;
void dfs(int cnt,int sum,int l){
	if(cnt==0){
		as=(as+qpow(p,sum))%mod;
		return;
	}
	for(int i=l;i<=n;i++){
		sum+=i;
		dfs(cnt-1,sum,i);
		sum-=i;
	}
	return;
}
int len,x[N],ans;
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		as=0;len=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]==0)x[++len]=i;
		}
		dfs(n,0,1);
		cout<<as<<'\n';
	}
	return 0;
}
//0 1
//2 2
//1 2


