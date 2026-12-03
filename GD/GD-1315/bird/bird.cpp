#include<bits/stdc++.h>
using namespace std;
#define int long long
#define N 5010
#define inf 1000000000000000000ll
#define mod 1000000007
int qpow(int a,int b){
	int res=1;
	for(;b;b>>=1,a=a*a%mod)if(b&1)res=res*a%mod;
	return res;
}
int C;
int n,P;
int a[N];
int ans;

int b[N];
map<int,bool>mp;
int chg(){
	int res=0;
	int tim=1;
	for(int i=1;i<=n;i++)res+=(b[i]?b[i]:a[i])*tim,tim*=n;
	return res;
}
void dfs(int l,int r,int x){
	if(1){
		int x=chg();
		if(!mp[x]){
			mp[x]=1;
			int s=0;for(int i=1;i<=n;i++)s+=(b[i]?b[i]:a[i]);
			ans+=qpow(P,s);
		}
	}
	vector<int>tmp;
	for(int i=x+1;i<r;i++)for(int j=i;j<r;j++){
		for(int k=i;k<=j;k++)tmp.push_back(b[k]);
		for(int num=i;num<=j;num++){
			for(int k=i;k<=j;k++)b[k]=num;
			dfs(i,j,i);
			dfs(l,r,j);
		}
		for(int k=i;k<=j;k++)b[k]=tmp[k-i];
	}
}
void dfs2(int l,int r,int x){
	if(1){
		int x=chg();
		if(!mp[x]){
			mp[x]=1;
			int s=0;for(int i=1;i<=n;i++)s+=(b[i]?b[i]:a[i]);
			ans+=qpow(P,s);
		}
	}
	vector<int>tmp;
	for(int i=x-1;i>l;i--)for(int j=i;j>l;j--){
		for(int k=i;k>=j;k--)tmp.push_back(b[k]);
		for(int num=i;num>=j;num--){
			for(int k=i;k>=j;k--)b[k]=num;
			dfs2(i,j,j);
			dfs2(l,r,i);
		}
		for(int k=i;k>=j;k--)b[k]=tmp[k-i];
	}
}
void solve_small_n(){
	memset(b,0,sizeof(b));
	mp.clear();
	
	mp[chg()]=1;
	int s=0;for(int i=1;i<=n;i++)s+=a[i];
	ans+=qpow(P,s);
	
	dfs(0,n+1,0);
	dfs2(0,n+1,n+1);
	
	cout<<ans<<'\n';
}
void solve(){
	memset(a,0,sizeof(a));
	ans=0;
	
	cin>>n>>P;
	for(int i=1;i<=n;i++)cin>>a[i];
	
	solve_small_n();
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;cin>>C>>T;
	while(T--)solve();
	
	return 0;
}
