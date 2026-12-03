#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6,base=23333,mod=1e9+7;
int n,p;
int ans;
int a[N+5];
int pw[N+5];
map<int,bool> mp;
void addv(int &x,int y){
	x=(x+y>=mod?x+y-mod:x+y);
}
int get(){
	int res=0;
	for(int i=1;i<=n;++i)	
		res=(res*base+a[i])%mod;
	return res;
}	
void dfs(){
	int tmp=get();
	if(mp[tmp])
		return ;
	mp[tmp]=true;
	int res=1;
	for(int i=1;i<=n;++i)
		res=res*pw[a[i]]%mod;
	addv(ans,res);
	int b[N+5];
	for(int i=1;i<=n;++i)
		b[i]=a[i];
	for(int i=1;i<=n;++i)
		for(int l=1;l<=i;++l)
			for(int r=i;r<=n;++r){
				for(int j=l;j<=r;++j)
					a[j]=i;
				dfs();
				memcpy(a,b,sizeof b);
			}
}
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;++i)	
		cin>>a[i];
	pw[0]=1;
	for(int i=1;i<=n;++i)
		pw[i]=pw[i-1]*p%mod;
	mp.clear(),ans=0,dfs();
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
		solve();
	return 0;
}

