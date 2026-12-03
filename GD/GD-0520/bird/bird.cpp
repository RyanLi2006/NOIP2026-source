#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=20,mod=1e9+7;
int n,p;
bool f[N][N][N][N];
int a[N];
int ans;
int qpow(int a,int b){
	int res=1,base=a;
	while(b){
		if(b&1) res=res*base%mod;
		base=base*base%mod;
		b>>=1;
	}
	return res;
}
int b[N];
void dfs(int x){
//	cout<<x<<endl;
	if(x>n){
		int sum=0;
		for(int i=1;i<=n;i++)
			sum+=b[i];
		ans=(ans+qpow(p,sum))%mod;
//		for(int i=1;i<=n;i++) cout<<b[i]<<' ';
//		cout<<endl;
		return;
	}
	for(int i=1;i<=n;i++){
		bool flag=1;
//		cout<<"www"<<endl;
//		for(int j=1;j<x;j++)
//			if(!f[j][b[j]][x][i]){
//				flag=0; break;
//			}
		if(flag){
			b[x]=i;
//			cout<<"ttt"<<b[x]<<endl;
			dfs(x+1);
		}
	}
	return;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T; cin>>C>>T;
	while(T--){
		cin>>n>>p;
//		cout<<"wewef"<<n<<' '<<p<<endl;
		for(int i=1;i<=n;i++) cin>>a[i];
//		for(int i=1;i<=n;i++) cout<<a[i]<<' ';
//		cout<<endl;
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++)
				for(int k=0;k<=n;k++)
					for(int l=0;l<=n;l++) f[i][j][k][l]=0;
		ans=0;
		for(int i=1;i<=n;i++)
			for(int j=1;j<=n;j++)
				for(int k=1;k<=n;k++)
					for(int l=1;l<=n;l++) f[i][j][k][l]=1;
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++)
				for(int k=1;k<=n;k++)
					f[i][j][k][a[k]]=1;
		for(int i=1;i<=n;i++)
			for(int j=i+1;j<=n;j++){
				for(int k=max((int)1,i-(j-i));k<j;k++)
					f[k][a[k]][j][i]=0,
					f[j][i][k][a[k]]=0;
			}
		for(int i=n;i>=1;i--)
			for(int j=i-1;j>=1;j--){
				for(int k=j+1;k<=min(n,i+(i-j));k++)
					f[k][a[k]][j][i]=0,
					f[j][i][k][a[k]]=0;
				
			}
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n;j++)
				for(int k=1;k<=n;k++)
					f[i][j][k][k]=1;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}

