#include<bits/stdc++.h>
using namespace std;

#define ll long long 
const int N=5005,mod=1e9+7;
int n,p;
ll ans=0;
int a[N];

ll m(int mi) { //ÃÝº¯Êý 
	ll anss=1;
	for(int i=1;i<=mi;i++) anss=(anss*p)%mod;
	return anss;
}

void dfs(int now,ll sum,int flag) {
	if(now>=n+1) {
		ans=(ans+m(sum))%mod;
//		cout<<'\n';
//		cout<<"sum:"<<sum<<'\n'; 
		return ;
	}if(a[now]!=flag&&a[now]!=now) {
//		cout<<a[now]<<' ';
		dfs(now+1,sum+a[now],-1);
	}
	for(int i=0;now+i<=n;i++) {
		for(int j=now;j<=now+i;j++) {
//			for(int k=1;k<=i+1;k++) cout<<j<<' ';
			dfs(now+i+1,sum+(i+1)*j,j);
		}
	}return ;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--) {
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		dfs(1,0,-1);
//		cout<<"ans:";
		cout<<ans<<'\n';
		ans=0;
	}
	
	return 0;
}
