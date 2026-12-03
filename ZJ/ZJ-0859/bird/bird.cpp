#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10;
const int NN=3e7+10;
const int mod=1e9+7;
int f[NN],c,T,n,p,a[N],ans,pw[NN],wt[N],ct;

void pd(int lv){
	if(f[lv])return ;
//	cout<<lv<<"\n";
	f[lv]=1;
	int js=0;
	for(int i=0;i<=n;i++){
//		cout<<lv%(n+1)<<" ";
		js+=lv%(n+1);
		lv=lv/(n+1);
	}
//	cout<<"\n";
	ans+=pw[js];
}
void dfs(int d,int cnt){
	if(d==n*2+1){
		return ;
	}
	for(int i=1;i<=n;i++){
		int cc=cnt;
		for(int j=i;j>=1;j--){
			cc-=cc/wt[j]%(n+1)*wt[j]-i*wt[j];
			int xx=cc;
			pd(xx);
			dfs(d+1,xx);
			for(int k=i+1;k<=n;k++){
				xx-=xx/wt[k]%(n+1)*wt[k]-i*wt[k];
				pd(xx);
				dfs(d+1,xx);
			}
		}
	}
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		wt[0]=1,ct=ans=0;
		for(int i=1;i<=n;i++){
			wt[i]=wt[i-1]*(n+1)%mod;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ct+=a[i]*wt[i];
		}
		pw[0]=1;
		for(int i=1;i<=n*n;i++){
			pw[i]=pw[i-1]*p%mod;
			
		}
		for(int i=1;i<=pow(n+1,n+2);i++)f[i]=0;
//		cout<<ct<<"\n";
		pd(ct);
		dfs(1,ct);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
0 3
1 2
0



2 2
1 2
3 1
2 1 0
*/
