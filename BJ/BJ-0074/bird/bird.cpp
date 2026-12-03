#include<bits/stdc++.h>
using namespace std;
const int N=5005;
const int mod=1e9+7;
int n,p;
int a[N];
int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=1ll*res*x%mod;
		x=1ll*x*x%mod,y>>=1;
	}
	return res;
}
int C[N][N];
namespace sub1{
	int f[17][17][17*17];
	void solve(){
		for(int i=1;i<=n;i++) for(int j=1;j<=n;j++) for(int k=1;k<=n*n;k++) f[i][j][k]=0;
		for(int i=1;i<=n;i++) f[1][i][i]=1;
		for(int i=2;i<=n;i++){
			for(int j=1;j<=n;j++){
				for(int k=j;k<=n*n;k++){
					for(int x=1;x<=j;x++){
						f[i][j][k]=(f[i][j][k]+f[i-1][x][k-j])%mod;
					}
				}
			}
		}
		int res=0;
		for(int i=1;i<=n*n;i++){
			int tmp=0;
			for(int j=1;j<=n;j++) tmp=(tmp+f[n][j][i])%mod;
			res=(res+1ll*qpow(p,i)*tmp%mod)%mod;
		}
		cout<<res<<'\n';
	}
};
namespace sub2{
	int b[7],cnt[100],tmp[7];
	int flag=0;
	void work(int x){
		if(flag||x>5) return;
		bool tmpflag=1;
		for(int i=1;i<=n;i++) tmpflag&=(tmp[i]==b[i]);
		if(tmpflag){
			flag=1;
			return;
		}
		for(int pos=1;pos<=n;pos++){
			for(int l=1;l<=pos;l++){
				for(int r=pos;r<=n;r++){
					vector<int> tmpv;
					for(int i=l;i<=r;i++) tmpv.push_back(tmp[i]),tmp[i]=pos;
					work(x+1);
					for(int i=l;i<=r;i++) tmp[i]=tmpv[i-l];
				}
			}
		}
	}
	bool check(){
		for(int i=1;i<=n;i++) tmp[i]=a[i];
		flag=0,work(1);
		return flag;
	}
	void dfs(int x,int sum){
		if(x==n+1){
			if(check()) cnt[sum]++;
			return;
		}
		for(int i=0;i<=n;i++){
			if(i==0&&a[x]) continue;
			b[x]=i,dfs(x+1,sum+i);
		}
	}
	void solve(){
		for(int i=0;i<=n*n;i++) cnt[i]=0;
		dfs(1,0);
		int res=0;
		for(int i=0;i<=n*n;i++){
			res=(res+1ll*qpow(p,i)*cnt[i]%mod)%mod;
		}
		cout<<res<<'\n';		
	}
};
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	for(int i=0;i<N;i++){
		C[i][0]=1;
		for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		bool flagi=1;
		for(int i=1;i<=n;i++) cin>>a[i],flagi&=(a[i]==i);
		if(flagi){
			sub1::solve();
			continue;
		}
		if(n<=6){
			sub2::solve();
			continue;
		}
	}
	return 0;
}
