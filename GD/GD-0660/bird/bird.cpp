#include<bits/stdc++.h>
#define int long long
const int N=5022,mod=1e9+7;
using namespace std;
int ksm(int x,int y){
	if(y==0) return 1;
	if(y==1) return x;
	int ans=ksm(x,y>>1)%mod;
	if(y&1) return ans*ans%mod*x%mod;
	else return ans*ans%mod;
}
int n,p,a[N],cnt,vis[N];
map <string,bool> m;
void dfs(int x){
	int sum=0;
	string s="";
	for(int i=1;i<=n;i++){
		stringstream ss;
		string t;
		ss<<a[i];
		ss>>t;
		s+=" "+t;
		sum+=a[i];
	}
	if(!m[s]) m[s]=1,cnt+=ksm(p,sum)%mod;
	if(x>n){
		return ;
	}
//	else break;
	dfs(x+1);
	int b[N];
	memcpy(b,a,sizeof(a));
	for(int o=1;o<=n;o++){
		if(vis[o]) continue ;
		vis[o]=1;
		for(int l=o;l>=1;l--){
			for(int r=o;r<=n;r++){
				for(int i=l;i<=r;i++){
					a[i]=o;
				}
				dfs(x+1);
				memcpy(a,b,sizeof(b));
			}
		}
		vis[o]=0;
	}
}
void solve(){
	m.clear();
	cnt=0;
	scanf("%lld%lld",&n,&p);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	dfs(1);
	printf("%lld\n",cnt);
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;
	scanf("%lld%lld",&C,&T);
	while(T--) solve();
}
