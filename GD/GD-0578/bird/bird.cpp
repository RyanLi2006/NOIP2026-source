#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=20,M=(1<<16),mod=1e9+7,base=127,MOD=1145142023;
int n,p,a[N],c[N],l[N],bl[N][N],g[N],ans,can[N],bcan[N][N];
//itn f[N][N][M];
//void solve(){
//	cin>>n>>p;
//	for(int i=1;i<=n;i++)
//		cin>>a[i];
//	g[0]=1;
//	for(int i=1;i<=n;i++)
//		g[i]=g[i-1]*p%mod;
//	for(int i=0;i<n;i++){
//		f[n][i][(1<<n)]=g[i];
//	} 
//	f[n][n][0]=g[n];
//	for(int i=n-1;i;i--){
//		for(int j=0;j<M;j++){
//			for(int k=0;k<16;k++)
//				if(j&(1<<k)){
//					pos=k;break;
//				}
//			
//		}
//	}
//}
map<int,bool>mp;
void dfs(int x){
	if(x>n){
//		for(int i=1;i<=n;i++)
//			cout<<c[i]<<' ';
//		cout<<'\n';
		int res=0,s=0;
		for(int i=1;i<=n;i++){
			if(c[i]==0)res+=a[i],s=s*base+a[i];
			else res+=c[i],s=s*base+c[i];
			s%=MOD;
		}
		if(mp.find(s)!=mp.end())return ;
		mp[s]=1;
//		cout<<"-----"<<c[1]<<' '<<res<<' '<<g[res]<<'\n';
		ans+=g[res];
		ans%=mod;
		return ;
	}
	if(!can[x]){
		for(int j=x+1;j<=n;j++)
			bl[x][j]=l[j],l[j]=x+1;
		c[x]=0;
		dfs(x+1);
		for(int j=x+1;j<=n;j++)
			l[j]=bl[x][j];
	}
	for(int i=l[x];i<=n;i++){
		if(i>x){
			for(int j=x+1;j<=i;j++)
				bl[x][j]=l[j],l[j]=x+1,bcan[x][j]=can[j],can[j]=1;
		}
		c[x]=i;
		dfs(x+1);
		if(i>x){
			for(int j=x+1;j<=i;j++)
				l[j]=bl[x][j],can[j]=bcan[x][j];
		}
	}
}
void solve1(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)
		cin>>a[i],l[i]=1,can[i]=0;
	g[0]=1;
	for(int i=1;i<=n*n;i++)
		g[i]=g[i-1]*p%mod;
	ans=0;
	mp.clear();
	dfs(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--)solve1();
//    if(C<=9)while(T--)solve();
    return 0;
}

