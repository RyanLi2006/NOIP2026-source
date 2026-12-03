#include <bits/stdc++.h>
#define fo(i,l,r) for(int i(l); i<=(r); ++i)
#define fu(i,l,r) for(int i(l); i<(r); ++i)
#define fd(i,l,r) for(int i(l); i>=(r); --i)
#define pb push_back
#define il inline
#define sz(x) (int((x).size()))
#define File "bird"
using ll=long long;
using LL=__int128_t;
using namespace std;
const int N=5e3+5,P=1e9+7;
int tid,n,p,a[N],b[N],pw[N*N];
int s[N];
int f[N],g[N],gt[N];
int W[N][N];
int h[N];
int qpow(int a,int n) {
	int x=1;
	for(; n; n>>=1,a=1ll*a*a%P) if(n&1) x=1ll*x*a%P;
	return x;
}
il void ad(int &x,int y) {
	(x+=y)<P||(x-=P);
}
void solve() {
	cin>>n>>p;
	fo(i,1,n) cin>>a[i];
	pw[0]=1;
	fo(i,1,n*n) pw[i]=1ll*pw[i-1]*p%P;
	fo(i,1,n) s[i]=(s[i-1]+pw[i])%P;
	f[0]=1;
	f[1]=p;
	fo(i,2,n) {
		fo(j,1,i) g[j]=0;
		g[0]=1;
		fo(k,0,i-2) W[i][k]=1ll*f[i-k-2]*pw[(k+1)*(i-k-2)]%P;
		fo(j,1,i) {
			gt[j-1]=1ll*s[j]*g[j-1]%P;
			ad(g[j],1ll*g[j-1]*s[i]%P);
			LL res=0;
			fo(k,0,j-2) res+=1ll*W[j][k]*gt[k];
			ad(g[j],P-res%P*(s[i]+P-s[j-1])%P);
		}
		f[i]=g[i];
	}
	fo(i,0,n) h[i]=0;
	h[0]=1;
	fo(i,0,n-1) {
		if(a[i+1]!=i+1) ad(h[i+1],1ll*h[i]*pw[a[i+1]]%P);
		fo(j,i+1,n) {
			if(i>=1&&a[i]&&a[i]>=i&&a[i]<=j) continue;
			if(j<n&&a[j+1]&&a[j+1]<=j+1&&a[j+1]>i) continue;
			int res=1ll*h[i]*f[j-i]%P*pw[i*(j-i)]%P;
			if(j<n) res=1ll*res*pw[a[j+1]]%P;
			ad(h[j+(j<n)],res);
		}
	}
	cout<<h[n]<<'\n';
}
void clear() {

}
int main() {
	freopen(File".in","r",stdin);
	freopen(File".out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int Tc;
	cin>>tid>>Tc;
	while(Tc--) solve(),clear();
	return 0;
}