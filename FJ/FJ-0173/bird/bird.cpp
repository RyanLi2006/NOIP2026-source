#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=1e9+7;

int read(){
	int x=0,f=1;
	char gc=getchar();
	while(gc<'0' || gc>'9'){
		if(gc=='-') f=-1;
		gc=getchar();
	}
	while(gc>='0' && gc<='9'){
		x=x*10+(gc-'0');
		gc=getchar();
	}
	return x*f;
}

int n,a[N],p,b[N],s,ans;
bool vis[10][10][10][10][10][10];

int qpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=(ans*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return ans%mod;
}

bool check(){
	for(int i=2;i<=n;i++){
		for(int j=1;j<i;j++){
			if(b[j]!=a[j] && b[j]>=i && (b[i]<j || b[i]>b[j])) return 0;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=i+1;j<=n;j++){
			if(b[j]!=a[j] && b[j]<=i && (b[i]<j || b[i]>b[j])) return 0;
		}
	}
	return 1;
}

void dfs(int k){
	if(k==n+1){
		if(check()){
			if(!vis[b[1]][b[2]][b[3]][b[4]][b[5]][b[6]]){
				vis[b[1]][b[2]][b[3]][b[4]][b[5]][b[6]]=1;
				s=0;
				for(int i=1;i<=n;i++){
					s=(s+b[i])%mod;
				}
				ans=(ans+qpow(p,s))%mod;
//				for(int i=1;i<=n;i++){
//					cout<<b[i]<<" ";
//				}
//				cout<<"\n";
			}
		}
		return;
	}
	for(int i=1;i<=n;i++){
		b[k]=i;
		dfs(k+1);
	}
}

void solve(){
	n=read();p=read();
	s=0;
	ans=0;
	for(int i=1;i<=6;i++) a[i]=0;
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	if(n<=6){
		for(int i1=0;i1<=6;i1++){
			for(int i2=0;i2<=6;i2++){
				for(int i3=0;i3<=6;i3++){
					for(int i4=0;i4<=6;i4++){
						for(int i5=0;i5<=6;i5++){
							for(int i6=0;i6<=6;i6++){
								vis[i1][i2][i3][i4][i5][i6]=0;
							}
						}
					}
				}
			}
		}
		vis[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]]=1;
		for(int i=1;i<=n;i++){
			s=(s+a[i])%mod;
		}
		ans+=qpow(p,s);
		dfs(1);
	}
	cout<<ans<<"\n";
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c=read(),T=read();
	while(T--) solve();
	return 0;
}

