#include<bits/stdc++.h>
using namespace std;
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
#define pb push_back
const int mod=1e9+7;
int C,T,n,m,p;
int f[5010];
int a[5010],s[5010];
int pw[30001000];
int fac[5010],inv[5010];
int qpow(int a,int b){
	int r=1;
	while(b){
		if(b&1) r=a*r%mod;
		a=a*a%mod,b>>=1;
	}
	return r;
}
int Ccc(int N,int k){
	if(N<0||k<0||N<k) return 0;
	return fac[N]*inv[k]%mod*inv[N-k]%mod;
}
int g[5010][5010];
int F(int L,int R,int K){
	if(L>R) return 1;
	return g[R-L+1][K]*pw[(L-1)*(R-L+1)];
}
int A[7],ANS;
void dfs(int s){
	if(s==n+1){
		int c=0,S=0;
		for(int i=1;i<=n;i++){
			if(A[i]==a[i]) c++;
			else if(i>1&&A[i]>=A[i-1]) c++;
			else if(i==1) c++;
			S+=A[i];
		}
		if(c==n){
//			for(int i=1;i<=n;i++){
//				cout<<A[i]<<' ';
//			}cout<<"\n";
			ANS=(ANS+pw[S])%mod;
		}
		return;
	}
	for(int i=0;i<=n;i++){
		A[s]=i,dfs(s+1);
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>C>>T;
	fac[0]=inv[0]=1;
	for(int i=1;i<=5005;i++){
		inv[i]=qpow(fac[i]=fac[i-1]*i%mod,mod-2);
	}
	while(T--){
		cin>>n>>p;
		pw[0]=1;
		for(int i=1;i<=n*n;i++){
			pw[i]=pw[i-1]*p%mod;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		if(n<=6){
			ANS=0;
			dfs(1);
			cout<<ANS<<'\n';
			continue;
		}
		g[0][0]=1;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				g[i][j]=pw[j]*(g[i-1][j]+g[i-1][j-1])%mod;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				g[i][j]=(g[i][j]+g[i][j-1])%mod;
			}
		}
		f[0]=1;
		for(int i=1;i<=n;i++){
			for(int j=1;j<=i;j++){
				int S=0;
				for(int k=0;k<j;k++){
					S=(S+f[k]*pw[s[j-1]-s[k]])%mod;
				}
				int t=0;
				if(j<=a[i]&&a[i]<=i){
					if(j<=a[j]&&a[j]<=i){
						t=((F(j,i,j-i+1)-F(j+1,i,i-a[j]+1)*pw[a[j]]%mod-F(j,i-1,a[i]-j+1)*pw[a[i]]%mod+F(j+1,i-1,a[i]-a[j]+1)*pw[a[i]]%mod*(i==j?1:pw[a[j]])%mod)%mod+mod)%mod;
					}
					else{
						t=((F(j,i,j-i+1)-F(j,i-1,a[i]-j+1)*pw[a[i]]%mod)%mod+mod)%mod;
					}
				}
				else{
					if(j<=a[j]&&a[j]<=i){
						t=((F(j,i,j-i+1)-F(j+1,i,i-a[j]+1)*pw[a[j]]%mod)%mod+mod)%mod;
					}
					else{
						t=F(j,i,j-i+1);
					}
				}
				if(a[i]==i){
					int k=i-1;
					for(;k>=j;k--){
						if(a[k]!=a[k+1]) break;
					}
					if(k>=j) t=((t+F(j,k,a[i]-j+1)*pw[a[i]*(i-k)]%mod-F(j+1,k,a[i]-a[j]+1)*pw[a[i]*(i-k)]%mod*pw[a[j]]%mod)%mod+mod)%mod;
				}
				if(a[j]==j){
					int l=j+1;
					for(;l<=i;l++){
						if(a[l]!=a[l-1]) break;
					}
					if(l<=i) t=((t+F(l,i,i-a[j]+1)*pw[a[j]*(l-j)]%mod-F(l,i-1,a[i]-a[j]+1)*pw[a[j]*(l-j)]%mod*pw[a[i]]%mod)%mod+mod)%mod;
				}
				if(a[i]==i&&a[j]==j){
					int k=i-1;
					for(;k>=j;k--){
						if(a[k]!=a[k+1]) break;
					}
					int l=j+1;
					for(;l<=i;l++){
						if(a[l]!=a[l-1]) break;
					}
					if(l<=k) t=(t+F(l,k,a[i]-a[j]+1)*pw[a[j]*(l-j)]%mod*(i==j?1:pw[a[i]*(i-k)])%mod)%mod;
				}
//				cout<<i<<' '<<j<<' '<<S<<' '<<t<<'\n';
				
				f[i]=(f[i]+t*S)%mod;
			}
		}
		int ans=0;
		for(int i=0;i<=n;i++){
			ans=(ans+f[i]*pw[s[n]-s[i]]%mod)%mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}









//1ms 会 A，2ms 会 B，拼尽全力不会打 C 的非平凡暴力，我是唐蛋。
//哈哈哈，我钦定难度是皇兰嘿嘿，我不去做 C，D 了，哈哈哈！
//我怎么连 D 的平凡暴力都不会写，难道我真的是沙子？
//出去上了 inf 次厕所，拼尽全力不会写暴力，我直接放弃，哈哈哈，我是添柴。
//200 应该有 1= 了吧..
//感觉 C 像是有正解了
//调不出来了 放弃了 为什么我在正赛上总是被 debugging 打败啊啊啊啊 

