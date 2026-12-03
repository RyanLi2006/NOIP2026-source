#include<bits/stdc++.h>
#define vi vector<int>
#define pii pair<int,int>
#define pb push_back
#define re return
#define sz(a) ((int)a.size())
#define F first
#define S second
#define all(a) a.begin(),a.end()
#define rept(i,a,b) for(int i=(a);i<(b);i++)
#define rep(i,n) rept(i,0,n)
#define il inline
#define db double
#define ld long db
#define int long long
using namespace std;
template<typename T>void Mx(T&x,T y){if(x<y)x=y;}
template<typename T>void Mi(T&x,T y){if(x>y)x=y;}
void FIO(string s){
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}
const int MOD=1000000007;
int _cid;
const int N=505;
int n,p;
int a[N],pw[N],prf[N];
int f[N][N],g[N][N],h[N][N],w[N][N],t[N][N];
set<vi>st;
void dfs(vi v){
	st.insert(v);
	rep(i,n)rept(j,i,n){
		vi vv=v;
		rept(k,i,j+1){
			rept(l,i,j+1)vv[l]=k+1;
			if(!st.count(vv))dfs(vv);
		}
	}
}
void run(){
	cin>>n>>p;
	rept(i,1,n+1)cin>>a[i];
	pw[0]=1;prf[0]=0;
	rep(i,n+2){
		pw[i+1]=pw[i]*p%MOD;
		prf[i+1]=(prf[i]+pw[i])%MOD;
	}
	if(_cid<=2){
	st.clear();
	vi v;
	rep(i,n)v.pb(a[i+1]);
	dfs(v);
	int ans=0;
	for(vi vv:st){
		int w=1;
		rep(i,n)(w*=pw[vv[i]])%=MOD;
		(ans+=w)%=MOD;
	}
	cout<<ans<<"\n";
	re;
	}
	rept(i,1,n+1)h[i][i]=pw[i],t[i][i]=1;
	rept(i,1,n+1)w[i][i]=(pw[i]+pw[i+1])%MOD;
	rept(d,1,n)for(int l=1,r=d+1;r<=n;l++,r++){
		t[l][r]=0;
		rept(i,l,r){
			t[l][r]+=t[l][i]*(i<r-1?w[i+1][r-1]:1)%MOD*(prf[i+1]-prf[l]+MOD)%MOD;
		}
		t[l][r]%=MOD;
		h[l][r]=(prf[r+1]-prf[l]+MOD)*h[l+1][r]%MOD;
		rept(i,l+1,r+1){
			h[l][r]+=t[l][i]*(i<r?h[i+1][r]:1)%MOD*(prf[r+1]-prf[i+1]+MOD)%MOD;
		}
		h[l][r]%=MOD;
		w[l][r]=(prf[r+2]-prf[l]+MOD)*w[l+1][r]%MOD;
		rept(i,l+1,r+1){
			w[l][r]+=t[l][i]*(i<r?w[i+1][r]:1)%MOD*(prf[r+2]-prf[i+1]+MOD)%MOD;
		}
		w[l][r]%=MOD;
		// cout<<l<<" "<<r<<" "<<h[l][r]<<" "<<t[l][r]<<"\n";
	}

	rept(i,1,n+1)g[i][i]=1;
	rept(d,1,n)for(int l=1,r=d+1;r<=n;l++,r++){
		g[l][r]=0;
		rept(i,l,r){
			g[l][r]+=t[l][i]*(i<r-1?w[i+1][r-1]:1)%MOD*(prf[i+1]-prf[l]-(a[r]>=l&&a[r]<=i)*pw[a[r]]+MOD+MOD)%MOD;
			// cout<<"ADD "<<t[l][i]<<"*"<<(i<r-1?h[i+1][r-1]:1)%MOD<<"*"<<(prf[i+1]-prf[l]-(a[r]>=l&&a[r]<=i)*pw[a[r]]+MOD+MOD)%MOD<<endl;
		}
		g[l][r]%=MOD;
		// cout<<l<<" "<<r<<" "<<g[l][r]<<"\n";
	}

	f[n+1][0]=1;
	for(int i=n;i;i--)rep(j,n-i+2){
		f[i][j]=0;
		if(!j)f[i][j]=pw[a[i]]*f[i+1][0]%MOD;
		rept(k,i,n+1){
			if(!j&&k==a[i])continue;
			f[i][j]+=pw[k]*f[i+1][max(k-i,j-1)]%MOD;
		}
		// cout<<f[i][j]<<endl;
		rept(k,i+1,n+1){
			f[i][j]+=(k<i+j?t:g)[i][k]*f[k+1][max(0ll,j-(k-i+1))]%MOD*pw[i]%MOD;
			rept(l,k+1,n+1){
				f[i][j]+=(k<i+j?t:g)[i][k]*f[k+1][max(l-k,j-(k-i+1))]%MOD*pw[l]%MOD;
			}
		}
		f[i][j]%=MOD;
		// cout<<i<<" "<<j<<" "<<f[i][j]<<endl;
	}

	cout<<f[1][0]<<"\n";
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	FIO("bird");
	int T=1;
	cin>>_cid;
	cin>>T;
	while(T--)run();
	re 0;
}