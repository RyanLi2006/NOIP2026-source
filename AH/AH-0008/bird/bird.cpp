#include<bits/stdc++.h>
#define ll long long
#define pb push_back
#define mkp make_pair
#define fi first
#define se second
#define debug(x) cerr<<#x<<" = "<<x<<endl
using namespace std;
const int N=88,mod=1e9+7;
inline void upd(int& x){if(x>=mod)x-=mod;}
inline int add(int x,int y){upd(x+=y); return x;}
inline int del(int x,int y){upd(x+=mod-y); return x;}
inline int fpow(int a,int b){
	int res=1;
	for(;b;b>>=1,a=1ll*a*a%mod)if(b&1)res=1ll*a*res%mod;
	return res;
}
int n,p,T,Tid;
int pw[N*N];
//int f[N][N][N],h[N][N][N],s[N][N];
//int dp[N][N],a[N];
int a[N],b[N];
void init(){
	for(int i=0;i<=n*n;i++)pw[i]=fpow(p,i);
}
/*bool ck[N];
void erase(){
	for(int j=1;j<=n;j++)ck[j]=(a[j]==0);
	while(1){
		int w=1,o=0;
		while(w<=n && ck[w])w++;
		if(w> n)break;
		for(int l=w,r;l<=n;l++){
			int c=a[l]; r=l;
			while(r< n){
				if(!c||ck[r+1]||a[r+1]==c)r++;
				else break;
			}
			if(l<=c&&c<=r)for(int t=l;t<=r;t++)ck[t]=1;
		}
		if(!o)break;
	}
}*/
/*void sol1(){
	//  a=0 ans
	for(int l=n;l;l--){
		for(int r=l;r<=n;r++){
			g[l][r]=0;
			for(int t=l+1;t<=r;t++)
				upd(g[l][r]+=1ll*g[l][t-1]*s[t][r]%mod);
			for(int k=1;k<=n;k++){
				if(l<=k&&k<=r){
					h[l][r][k]=pw[k*(r-l+1)];
					if(k==l)upd(h[l][r][k]+=1ll*pw[k]*f[l][r-1][k]%mod);
					else if(k==r)upd(h[l][r][k]+=1ll*pw[k]*f[l+1][r][k]%mod);
					else upd(h[l][r][k]+=1ll*pw[2*k]*f[l+1][r-1][k]%mod);
				}
				f[l][r][k]=1ll*f[l][r-1][k]*pw[k]%mod;
				if(l==2&&r==3)debug(f[l][r][k]);
				for(int t=l+1;t<=r;t++)
					upd(f[l][r][k]+=1ll*f[l][t-1][k]*del(s[t][r],h[t][r][k])%mod);
				if(l==2&&r==3)debug(f[l][r][k]);
			}
			s[l][r]=0;
//			for(int k=l;k<=r;k++)upd(h[l][r][k]+=mod-g[l][r]);
			for(int k=l;k<=r;k++)upd(s[l][r]+=h[l][r][k]);
			for(int k=1;k<=n;k++)upd(f[l][r][k]+=s[l][r]);
//			upd(g[l][r]+=s[l][r]);
			for(int k=l;k<=r;k++){
				cerr<<"h: "<<l<<' '<<r<<' '<<k<<' '<<h[l][r][k]<<endl;
			}for(int k=l;k<=r;k++){
				cerr<<"f: "<<l<<' '<<r<<' '<<k<<' '<<f[l][r][k]<<endl;
			}
		}
	}
}*/
/*void sol(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	memset(f,0,sizeof f),memset(h,0,sizeof h),memset(s,0,sizeof s),memset(dp,0,sizeof dp);
	init(),erase(),sol1();
	cerr<<"AAAAAAAAAAAAAA\n";
	dp[0][0]=1;
	for(int i=1;i<=n;i++){
		for(int k=0;k<=n;k++)dp[i][k]=0;
		for(int k=0;k<=n;k++){
			if(k!=0 && k==a[i])continue;
			if(!ck[i] || !a[i])upd(dp[i][0]+=1ll*pw[a[i]]*dp[i-1][k]%mod);
		}
		for(int k=1;k<=n;k++)for(int t=1;t<=i;t++){
			if(t==1||a[t-1]!=k)upd(dp[i][k]+=1ll*dp[t-1][0]*h[t][i][k]%mod);
			for(int j=1;j<=n;j++)upd(dp[i][k]+=1ll*dp[t-1][j]*h[t][i][k]%mod);
		}
		for(int k=0;k<=n;k++){
			cerr<<"dp: "<<i<<' '<<k<<' '<<dp[i][k]<<endl;
		}
	}
	int ans=0;
	for(int i=0;i<=n;i++)upd(ans+=dp[n][i]);
	cout<<ans<<endl;
}*/
set<vector<int> > H;
void search(vector<int> S){
	if(H.find(S)!=H.end())return ;
	H.insert(S);
	for(int l=1;l<=n;l++)for(int r=l;r<=n;r++)for(int k=l;k<=r;k++){
		vector<int> x;
		x.pb(0);
		for(int i=1;i<=n;i++)x.pb(S[i]);
		for(int c=l;c<=r;c++)x[c]=k;
		search(x);
	}
}
void bf(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	init();
	H.clear();
	vector<int> S;
	S.pb(0);
	for(int i=1;i<=n;i++)S.pb(a[i]);
	search(S);
	int res=0;
	for(auto t:H){
		int s=0;
		for(int v:t)s+=v;
		upd(res+=pw[s]);
	}
	cout<<res<<endl;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>Tid>>T;
	while(T--)bf();
	return 0;
}
/*
big#Surprise@26

0 1
1 2
0

0 1
2 2
1 2
* 
0 1
3 1
2 1 0
*/
