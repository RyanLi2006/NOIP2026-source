#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5005,mod=1e9+7;
int a[maxn];
int n,p;
int sum;
int now[maxn];
int ksm(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
void dfs(int u){
	if(u==n+1){
		int summ=0;
		for(int i=1;i<=n;i++){
			int k=now[i];
			summ+=k;
			if(now[k]!=k&&now[i]!=a[i]) return ;
		}
		sum=(sum+ksm(p,summ))%mod;
		return ;
	}
	int num;
	if(!a[u]) num=0;
	else num=1;
	for(int i=num;i<=n;i++){
		now[u]=i;
		dfs(u+1);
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
		for(int i=1;i<=n;i++) cin>>a[i];
		sum=0;
		dfs(1);
		cout<<sum<<'\n';
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
3 1
2 1 0
*/ 
