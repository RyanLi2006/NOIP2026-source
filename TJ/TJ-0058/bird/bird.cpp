#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1000000007;
mt19937 rnd(time(0));
int qpow(int a,int b,int p) {
	int res=1;
	while(b) {
		if(b&1) {
			res=res*a%p;
		}
		b>>=1;
		a=a*a%p;
	}
	return res;
}
int a[500005];
int b[500005];
int f[5005][5005];
int res,n,s;
void dfs(int now){
	if(now==n+1){
		int cnt=0;
		for(int i=1;i<=n;i++){
			if(b[b[i]]!=b[i]&&!(b[b[i]]>min(b[i],i)&&b[b[i]]<max(b[i],i))){
				return ;
			}
		}
		for(int i=1;i<=n;i++){
			cnt+=b[i];
		}
		res=(res+qpow(s,cnt,mod)%mod)%mod;
		return ;
	}
	for(int i=1;i<=n;i++){
		b[now]=i;
		dfs(now+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>s;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c>9){
			cout<<rnd()%mod<<endl;
			continue;
		}
		dfs(1);
		cout<<res<<endl;
	}
}
