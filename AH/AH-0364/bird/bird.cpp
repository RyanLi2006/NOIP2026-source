#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5;
const int mod=1e9+7;
int c,t,n,p;
int a[N];
int ans;
int fast_pow(int a,int b){
	int sum=1;
	while(b){
		if(b&1)sum=sum*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return sum%mod;
}
void insert(int x){
	ans=(ans+fast_pow(p,x))%mod;
}
void dfs(int x,int mn,int sum){
	if(x>=n){
		insert(sum);
		return;
	}
	for(int i=mn;i<=n;i++){
		int k=mn;
		if(i>(x+1))k=i;
		else k=min(mn,a[x+2]);
		dfs(x+1,k,sum+i);
	}
	if(x+1<mn){
		dfs(x+1,mn,sum+x+1);
	}
}
signed main(){
    freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=0;
		cin>>n>>p;
		int res=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			res+=a[i];
		}
		dfs(0,1,0);
		bool f=0;
		for(int i=1;i<=n;i++){
			if(a[i]==0){
				f=1;
				if(n==1)break;
				insert(res+i);
			}
		}
		if(f)insert(res);
		cout<<ans<<"\n";
	}
	return 0;
}
