#include<bits/stdc++.h>
#define rep(i,n,m) for(int i(n);i<=(m);++i)
#define rev(i,n,m) for(int i(n);i>=(m);--i)
#define int long long
using namespace std;
const int N=20;
int op[4][N][4]={{},
			  {{},{0,1,1,1}},
			  {{},{0,1,1,1},{0,2,2,2},{0,1,2,1},{0,1,2,2}},
			  {{},{0,1,1,1},{0,2,2,2},{0,3,3,3},{0,1,2,1},{0,1,2,2},{0,2,3,2},{0,2,3,3},{0,1,3,1},{0,1,3,2},{0,1,3,3}}};
int len[]={0,1,4,10}; 
int P[N],Pow[N],b[N],a[N],vis[4][4][4];
const int mod=1e9+7;
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int C,T,n,p;
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		rep(i,1,n) cin>>a[i];
		rep(i,1,len[n]) P[i]=i;
		Pow[0]=1;
		rep(i,1,n*n) Pow[i]=Pow[i-1]*p%mod;
		memset(vis,0,sizeof(vis));
		vis[a[1]][a[2]][a[3]]=1;
		do{
			rep(i,1,n) b[i]=a[i];
			rep(i,1,len[n]){
				int j=P[i];
				rep(k,op[n][j][1],op[n][j][2]) b[k]=op[n][j][3];
				vis[b[1]][b[2]][b[3]]=1;
			}
		}while(next_permutation(P+1,P+len[n]+1));
		int ans=0;
		rep(i,0,3) rep(j,0,3) rep(k,0,3){
			if(vis[i][j][k]) (ans+=Pow[i+j+k])%=mod;
		}
		cout<<ans<<"\n";
	}
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

0 1
2 2
1 2
*/
