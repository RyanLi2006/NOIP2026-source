#include<bits/stdc++.h>

#define ll long long
#define pii pair<int,int>
#define endl '\n'
#define int long long
#define mod 1000000007
/*
	枚举 S\in(0，n*n]，计算有多少不同的可达序列的和为 S。
	考虑一下鸟叫的过程，显然对于任意的可达序列，最多需要 n 次唱歌就可以满足 
	考虑特殊性质  B ，所有 a[i] 都为 0。
	我们考虑从区间赋值的角度考虑，对于一种可达序列，我们要求对应到唯一的一种
	区间赋值的方案。 
*/ 

using namespace std;

const int N=5000+10;
int n,p,a[N],sum,b[N];
int used[10],arrange[10];
set<int>myset;
int powss[777777];
void phi(){
	int tt=0;
	for(int i=1;i<=n;i++)tt=tt*10+b[i];
	myset.insert(tt);
}
void dfss(int x){
	if(x==n+1)return phi();
	int t=arrange[x];
	int c[10];
	for(int i=1;i<=n;i++)c[i]=b[i];
	dfss(x+1);
	for(int l=1;l<=t;l++){
		for(int r=t;r<=n;r++){
			for(int i=l;i<=r;i++)b[i]=t;
			dfss(x+1);
			for(int i=l;i<=r;i++)b[i]=c[i];
		}
	}
} 
void dfs(int x){
	if(x==n+1)return dfss(1);
	for(int i=1;i<=n;i++){
		if(!used[i]){
			used[i]=1;
			arrange[x]=i;
			dfs(x+1);
			used[i]=0; 
		}
	}
}
void lovephi(){
	ll ans=0;
	myset.clear();
	cin>>n>>p;
	powss[0]=1;
	for(int i=1;i<=n*n;i++)powss[i]=powss[i-1]*1LL*p%mod;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)b[i]=a[i];
	dfs(1);
	for(int t:myset){
		int s=0;
		while(t){
			s+=t%10;
			t/=10;
		}
		ans+=powss[s];
		if(ans>=mod)ans-=mod;
	}
	cout<<ans<<endl;
}
void solve(){
	cin>>n>>p;
	sum=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum+=a[i];
	}
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,_T;
	cin>>c>>_T;
	while(_T--){
		lovephi();
	}
	
	return 0;
}

