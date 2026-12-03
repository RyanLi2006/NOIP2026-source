#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=202,mod=998244353;
int f[N][N]; // 上一个的限制
int a[N];
int pp[N];
/*
p'<p (p',i] 选择/不选择
p'>=p 那就只能在 [i,n] 抉择
p'=0 [i,n] 或不选
*/
int n,p;
void work(int i,int j,int k){ // j 是 [1,n]
	if(!j){ // 前面是原值，后面可以不是原值或者更大
		if(k>=i||!k) f[i][k]=(f[i][k]+f[i-1][j]*pp[k])%mod;
		return;
	}
	if(a[i-1]==j&&(!k||k>=i)){ // 前面是原值且后面更大
		f[i][k]=(f[i][k]-f[i-1][j]*pp[k]%mod+mod)%mod;
		return;
	}
	
	// i-1,j \to i,k
	if(j>=i){ // 前面有限制
		if(k<i) return ; //  不选 或 选前面矛盾
		f[i][k]=(f[i][k]+f[i-1][j]*pp[k])%mod;
		return;
	}
//	cout<<i-1<<" "<<j<<"\n";
	// j<i
	
	if(!k){ // 不选
		f[i][0]=(f[i][0]+f[i-1][j]*pp[a[i]])%mod;
		return ;
	}
	if(k<j) return ; // 不可达
	int r=f[i-1][j]*pp[k];
	f[i][k]=(f[i][k]+r)%mod;
}
void sol(){
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	pp[0]=1,a[0]=-1;
	for(int i=1;i<=n;i++) pp[i]=pp[i-1]*p%mod;
	for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++)
			f[i][j]=0;
// f[0][0] // 上一个
	f[0][0]=1;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n;j++)
			for(int k=0;k<=n;k++)
				work(i,j,k);
		cout<<i<<"\n";
		for(int j=0;j<=n;j++)
			cout<<f[i][j]<<" ";
		cout<<"\n";
	}
	int ans=0;
	for(int i=0;i<=n;i++)
		ans=(ans+f[n][i])%mod;
	cout<<ans<<"\n";
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	
	int c,T; cin>>c>>T; while(T--) sol();
	return 0;
}