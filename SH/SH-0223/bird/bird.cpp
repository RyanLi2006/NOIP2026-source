#include<bits/stdc++.h>
#define mod 1000000007
#define rnd 145613
using namespace std;
#define N 5008
unsigned long long pp[N*N];
int c,t,n,p,a[N];
map<int,int>mp;
int cnt,res;
void dfs(int b[]){
	unsigned long long key=0;
	for(int i=1;i<=n;i++) key=(key*rnd+b[i])%mod;
	if(mp[key]) return;
	mp[key]=1;
	int cnt=0;
	for(int i=1;i<=n;i++) cnt+=b[i];
	res=(pp[cnt]+res)%mod;
	for(int l=1;l<=n;l++) for(int r=l;r<=n;r++) for(int k=l;k<=r;k++){
		int c[18];
		for(int i=1;i<=n;i++) c[i]=b[i];
		for(int i=l;i<=r;i++) c[i]=k;
		dfs(c);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;pp[0]=1;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n*n;i++) pp[i]=pp[i-1]*p%mod;
		dfs(a);
		cout<<res<<'\n';
		res=0;mp.clear();
	}
} 
