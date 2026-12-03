#include <bits/stdc++.h>
using namespace std;
#define il inline
#define lld int64_t
namespace DYC{
namespace FastIO{
	const int LEN=1<<20;
	char ibuf[LEN],obuf[LEN],tbuf[20],*p1=ibuf,*p2=ibuf,*p3=obuf;
	il char gc(){return p1==p2&&(p2=(p1=ibuf)+fread(ibuf,1,LEN,stdin),p1==p2)?EOF:*p1++;}
	il void flush(){fwrite(obuf,1,p3-obuf,stdout),p3=obuf;}
	il void pc(char x){p3-obuf==LEN?flush():void(),*p3++=x;}
	il void read(int &x){
		char ch=gc();x=0;
		while(ch< '0'||ch> '9')ch=gc();
		while(ch>='0'&&ch<='9')x=(x<<3)+(x<<1)+(ch^48),ch=gc();
	}
	il void read(int &x,auto &...y){read(x),read(y...);}
	il void write(int x){
		short top=0;
		do tbuf[top++]=x%10;while(x/=10);
		while(top)pc(tbuf[--top]|48);
		pc('\n');
	}
}
using namespace FastIO;

const int N=20,M=2e5+5,K=65536,P=1e9+7;
il void Dadd(int &a,int b){(a+=b)>=P?a-=P:a;}
il int Pow(int a,int b){
	int A=1;
	while(b>0){
		if(b&1)A=(lld)A*a%P;
		a=(lld)a*a%P,b>>=1;
	}
	return A;
}

int n,m,p,ans,a[N],pw[N],sm[N];

int num[N],tmp[N],sum[M];
vector<int>vec[M];
il int Encode(){
	int hsh=0;
	for(int i=1;i<=n;i++){
		hsh=hsh*(n+1)+num[i];
	}
	return hsh;
}
il void Dfs(int p,int w){
	if(p>n){
		int u;
		for(int i=1;i<=n;i++)num[i]=tmp[i];
		sum[u=Encode()]=w,vector<int>().swap(vec[u]);
		for(int l=1;l<=n;l++)for(int r=l;r<=n;r++){
			for(int i=1;i<=n;i++)num[i]=tmp[i];
			for(int x=l;x<=r;x++){
				for(int i=l;i<=r;i++)num[i]=x;
				vec[u].push_back(Encode());
			}
		}
		return ;
	}
	for(int i=0;i<=n;i++){
		tmp[p]=i;
		Dfs(p+1,(lld)w*pw[i]%P);
		tmp[p]=0;
	}
}
il void Dfs(int u){
	if(sum[u]==0)return ;
	Dadd(ans,sum[u]),sum[u]=0;
	for(int v:vec[u])Dfs(v);
}

int dp[N][K],f[N],g[N][2];
il bool Check(){
	for(int i=1;i<=n;i++){
		if(a[i]!=i)return 0;
	}
	return 1;
}
il void Run(){
	read(n,p),pw[0]=1;
	for(int i=1;i<=n;i++)pw[i]=(lld)pw[i-1]*p%P;
	for(int i=1;i<=n;i++)read(a[i]);
	if(n<=6){
		Dfs(1,1);
		for(int i=1;i<=n;i++)num[i]=a[i];
		ans=0,Dfs(Encode()),write(ans);
	}else{
		for(int i=1;i<=n;i++)sm[i]=(sm[i-1]+pw[i])%P;
		for(int k=1;k<=n;k++){
			m=1<<k;
			for(int i=k-0;i>=1;i--){
				for(int S=0;S< m;S++){
					dp[i][S]=0;
				}
			}
			dp[k][0]=1;
			for(int i=k-1;i>=1;i--){
				for(int S=0;S< m;S++){
					if(dp[i+1][S]==0)continue;
					dp[i][S]=dp[i+1][S];
					int T=S|1<<(i-1),tmp=1;
					for(int j=i+1;j<=k;j++){
						if(~S>>(j-1)&1){
							int now=sm[j]-sm[i]+P;
							T|=1<<(j-1),tmp=(lld)tmp*now%P;
						}
						int now=(lld)tmp*pw[j]%P;
						dp[i][T]=(dp[i][T]+(lld)now*dp[i+1][S])%P;
					}
				}
			}
			for(int S=0;S< m;S++){
				if(dp[1][S]==0)continue;
				int wgt=dp[1][S],tmp=1;
				for(int i=1;i<=k;i++){
					if(S>>(i-1)&1)continue;
					tmp=(lld)tmp*sm[i]%P;
				}
				f[k]=(f[k]+(lld)tmp*wgt)%P;
			}
		}
		if(Check()){
			write(f[n]);
			return ;
		}
		g[0][1]=1;
		for(int i=1;i<=n;i++){
			g[i][1]=(g[i-1][0]+g[i-1][1])%P;
			for(int j=0;j<i;j++){
				int tmp=(lld)f[i-j]*Pow(pw[j],i-j)%P;
				g[i][0]=(g[i][0]+(lld)g[j][1]*tmp)%P;
			}
		}
		write((g[n][0]+g[n][1])%P);
	}
}

int c,T;
il void main(){
	freopen("bird.in" ,"r",stdin );
	freopen("bird.out","w",stdout);
	for(read(c,T);T;T--)Run();
}}
int main(){DYC::main(),DYC::flush();}
