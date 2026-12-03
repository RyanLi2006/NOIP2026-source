#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=20,mod=1e9+7;
int a[N],f[N][N][N][N],sum[N],g[N][N][N],s[N][N],x[N],x1[N];
int kpow(int a,int b){
	int res=1;while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod,b>>=1;
	}return res;
}
set<array<int,3>> bl;
void solve(){
	memset(f,0,sizeof f);memset(g,0,sizeof g);memset(s,0,sizeof s);
	int n,p;cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i],sum[i]=sum[i-1]+a[i];
	if(n==1){
		if(a[1]==1)cout<<p<<endl;
		else cout<<(p+kpow(p,a[1]))%mod<<endl;
		return;
	}
	else if(n==2){
		set<pair<int,int>> s;
		s.insert({a[1],a[2]});
		s.insert({1,a[2]});
		s.insert({a[1],2});
		s.insert({1,2});
		s.insert({1,1});
		s.insert({2,2});
		int res=0;
		for(auto tmp:s){
			res=(res+kpow(p,tmp.first+tmp.second))%mod;
		}cout<<res<<endl;return;
	}
	g[0][0][0]=s[0][0]=f[0][0][0][0]=1;
	for(int i=1;i<=n;i++){
		for(int tot=min(i,sum[i]);tot<=i*i;tot++){
			for(int j=1;j<=i;j++){
				for(int len=1;len<=j;len++){
					for(int col=i-j+1;col<=i;col++){
						f[i][j][col][tot]=(f[i][j][col][tot]+g[i-len][j-len][tot-col*len]-f[i-len][j-len][col][tot-col*len]+mod)%mod;
					}
				}
			}//yes
			for(int j=0;j<=i;j++){
				for(int len=1;len+j<i;len++){
					for(int col=i-len+1;col<=i;col++){
						f[i][len][col][tot]=(f[i][len][col][tot]+s[j][tot-col*len]-sum[i-len]-sum[j]+mod)%mod;
					}
				}
			}//no
			for(int j=1;j<=i;j++)for(int col=1;col<=n;col++)g[i][j][tot]=(g[i][j][tot]+f[i][j][col][tot])%mod;
			for(int len=0;len<=i;len++)for(int col=1;col<=n;col++)s[i][tot]=(s[i][tot]+f[i][len][col][tot])%mod;
		}
	}int res=0;
	for(int tot=min(n,sum[n]);tot<=n*n;tot++)res=(res+s[n][tot]*kpow(p,tot)%mod)%mod;
	cout<<res<<endl;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--)solve();
	return 0;
}//Invictus Gaming