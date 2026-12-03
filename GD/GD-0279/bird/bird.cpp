#include<bits/stdc++.h>
#define endl '\n'
#define int long long
#define pb push_back
#define fi first
#define se second
#define mem(x,v) memset(x,v,sizeof x) 
using namespace std;
const int N = 5e3+5;
const int MOD = 1e9+7;

int c,t,n,p;
int a[N],f[N];

int qpow(int x,int y){
	int ans=1;
	while(y){
		if(y&1)ans=ans*x%MOD;
		x=x*x%MOD,y>>=1;
	}return ans;
}
void solve(){
	cin>>n>>p,f[0]=1;
	for(int i=1;i<=n;i++){
		cin>>a[i],f[i]=0;
		for(int k=0;k<i;k++){
			if(k+1==i){
				if(a[i]!=i)f[i]=(f[i]+f[k]*((qpow(p,a[i])+qpow(p,i))%MOD)%MOD)%MOD;
				else f[i]=(f[i]+f[k]*qpow(p,i)%MOD)%MOD;
			}
			else{
				int t=qpow(p,i-k);
				if(t==1)f[i]=(f[i]+f[k]*(i-k)%MOD)%MOD;
				else f[i]=(f[i]+f[k]*((qpow(t,i+1)-qpow(t,k+1)+MOD)%MOD)*qpow(t-1,MOD-2)%MOD)%MOD;
			}
		}
	}
	cout<<f[n]<<endl;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(cin>>c>>t;t;t--)solve();return 0;
}
