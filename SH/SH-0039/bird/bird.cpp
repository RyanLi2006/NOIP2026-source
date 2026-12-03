#include<bits/stdc++.h>

using namespace std;

ifstream fin("bird.in");
ofstream fout("bird.out");
#define cin fin
#define cout fout
#define endl '\n'

using ll=long long;
const int N=5e3+9;
const int mod=1e9+7;

inline void AddAs(int &x,int y){if((x+=y)>=mod) x-=mod;}
inline void SubAs(int &x,int y){if((x-=y)<0) x+=mod;}
inline void MulAs(int &x,int y){x=1ull*x*y%mod;}
inline int Add(int x,int y){if((x+=y)>=mod) x-=mod;return x;}
inline int Sub(int x,int y){if((x-=y)<mod) x+=mod;return x;}
inline int Mul(int x,int y){return 1ull*x*y%mod;}

int a[N],pw[N],s[N],f[N][N],g[N][N],h[N][N],F[N][N],n,m;
inline void Init(int lim){
	pw[0]=1;
	for(int i=1;i<=lim;i++) pw[i]=Mul(pw[i-1],m);
	for(int i=lim;i>=0;i--) s[i]=Add(s[i+1],pw[i]);
}
inline int S(int l,int r){return Sub(s[l],s[r+1]);}

inline void Solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];

	Init(n);
	for(int l=n;l>=1;l--){
		f[l][l]=1,g[l][l]=pw[l],h[l][l]=0;
		if(a[l]==l) SubAs(h[l][l],pw[a[l]]);
		for(int r=l+1;r<=n;r++){
			AddAs(f[l][r],Mul(f[l][r-1],S(l+1,r-1)));
			AddAs(g[l][r],Mul(Mul(f[l][r-1],S(l+1,r-1)),pw[r]));
			if(a[l]==r) SubAs(h[l][r],Mul(Mul(f[l][r-1],S(l+1,r-1)),pw[r]));
			for(int p=l+1;p<=r;p++){
				AddAs(f[l][r],Mul(f[l][p-1],g[p][r]));
				AddAs(g[l][r],Mul(Mul(f[l][p-1],g[p][r]),S(p,r)));
				if(p<=a[l]&&a[l]<=r) SubAs(h[l][r],Mul(Mul(f[l][p-1],g[p][r]),pw[a[l]]));
			}
		}
	}

	F[0][0]=1;
	for(int i=1;i<=n;i++){
		for(int j=0;j<i;j++){
			AddAs(F[i][i],Mul(F[i-1][j],pw[a[i]]));
			if(a[i]>j&&a[i]<i) SubAs(F[i][i],Mul(F[i-1][j],pw[a[i]]));
			AddAs(F[i][j],Mul(F[i-1][j],S(j+1,i-1)));
			for(int p=j+1;p<=i;p++){
				AddAs(F[i][p],Mul(F[p-1][j],h[p][i]));
				AddAs(F[i][j],Mul(F[p-1][j],g[p][i]));
			}
		}
	}

	int ans=0;
	for(int i=0;i<=n;i++) AddAs(ans,F[n][i]);

	cout<<ans<<endl;

	for(int i=0;i<=n;i++){
		for(int j=0;j<=n;j++) f[i][j]=g[i][j]=h[i][j]=F[i][j]=0;
	}
}

signed main(){
	int c,T;
	cin>>c>>T;
	while(T--) Solve();

	return 0;
}