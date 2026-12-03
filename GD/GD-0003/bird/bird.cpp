#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define oF(l,r,i) for(int i=l;i<=r;i++)
#define of(l,r) for(int i=l;i<=r;i++)
#define tF(n,i) for(int i=1;i<=n;i++)
#define tf(n) for(int i=1;i<=n;i++)
#define nF(i) for(int i=1;i<=n;i++)
#define nf() for(int i=1;i<=n;i++)
#define fin(x) freopen(#x".in","r",stdin)
#define fout(x) freopen(#x".out","w",stdout)
#define file(x) (fin(x),fout(x))
inline ll read(){
	short f=1;ll x=0;char c=getchar();
	while(c<48||c>57){
		if(c==45)f=-1;
		c=getchar();
	}
	while(c>=48&&c<=57){
		x=(x<<1)+(x<<3)+(c^48);
		c=getchar();
	}
	return x*f;
}
void write(ll x){
	if(x<0)putchar(45),x=~x+1;
	if(x>9)write(x/10);
	putchar(x%10|48);
}
auto File=file(bird);
//auto File=fin(bird2);
int c=read(),T=read(),n,p;
int a[5005];
ll pw[25000005];
ll ipw[25000005];
ll f[5005][5005];
constexpr ll mod=1e9+7;
ll ans=0;
int b[5005];
ll R[5005][5005],L[5005][5005];
ll sL[5005],sR[5005];
ll F[5005];
ll A[5005];
ll fp(ll a,ll b,const ll p=mod){
	ll ans=1;
	while(b){
		if(b&1)(ans*=a)%=p;
		(a*=a)%=p;
		b>>=1;
	}
	return ans;
}
int SOLVE(){
	vector<int>A(n+1);
	nf()A[i]=a[i];
	map<vector<int>,int>vis;
	vis[A]=1;
	queue<vector<int>>q;
	q.push(A);
	while(q.size()){
		auto Arr=q.front();q.pop();
		for(int x=1;x<=n;x++){
			for(int l=1;l<=x;l++){
				for(int r=x;r<=n;r++){
					auto t=Arr;
					of(l,r)t[i]=x;
					if(!vis[t]){
						q.push(t);
						vis[t]=1;
					}
				}
			}
		}
	}
	ll ans=0;
	for(auto t:vis){
		(ans+=pw[accumulate(begin(t.first),end(t.first),0)])%=mod;
//		for(auto x:t.first)cerr<<x<<" ";cerr<<'\n';
	}
	return ans;
}
signed main(){
	while(T--){
		n=read(),p=read();
		nf()a[i]=read();
		pw[0]=1;
		tf(n*n)pw[i]=pw[i-1]*p%mod;
//		ipw[0]=1;
//		int ip=fp(p,mod-2);
//		tf(n*n)ipw[i]=ipw[i-1]*ip%mod;
//		R[0][1]=L[0][1]=1; 
//		for(int i=1;i<=n+1;i++){
//			for(int j=1;j<=i-(i!=1);j++){
//				(sR[i-1]+=R[i-1][j])%=mod;
//				R[i][j]=sR[i-1]*pw[j];
//			}
//		}
//		for(int i=1;i<=n+1;i++){
//			for(int j=1;j<=i-(i!=1);j++){
//				(sL[i-1]+=L[i-1][j])%=mod;
//				L[i][j]=sL[i-1]*pw[i]%mod*pw[i-j];
//			}
//		}
//		nf(){
//			for(int len=1;len<=i;len++){
//				cerr<<sL[len]<<' '<<sR[i+1-len]<<'\n';
//				(F[i]+=sL[len]*sR[i+1-len]%mod*pw[(len-1)*(i+1-len)]%mod*ipw[len])%=mod;
//			}
//		}
//		A[0]=1;
//		nf()cerr<<F[i]<<'\n';
//		nf(){
//			for(int j=0;j<i;j++){
//				(A[i]+=A[j]*F[i-j]%mod*pw[j*(i-j)]%mod)%=mod;
//			}
//		}
//		nf()cerr<<A[i]<<'\n';
		write(SOLVE());putchar(10);
	}
}
