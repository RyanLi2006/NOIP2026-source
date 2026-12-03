#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
template<typename T>void read(T &x){
	x=0;char c='?';bool f=0;
	while(c<'0'||c>'9')f|=(c=='-'),c=getchar();
	while(c>='0'&&c<='9')x=x*10+(c-'0'),c=getchar();
	if(f)x=-x;
	return;
}
const int mod=1000000007;
int n,k,t,a[22],b[22],ans;
int dp[22][22],tmp[22][22];
int f(int l,int r,int x){
	int cur=1;
	for(int i=l;i<=r;i++)
		if((t>>(i-1))&1)cur=(cur*1ll*(x-i+1))%mod;
	return cur;
}
int trans(int l,int r,int L,int R){
	if(r<L){
		int cur=f(r+1,L,l);
		for(int i=r+1;i<=L;i++)cur=(cur+1ll*f(r+1,i-1,L)*tmp[i+1][L])%mod;
		return cur*1ll*f(L,R,L)%mod;
	}
	else{
		return f(r+1,R,l); 
	}
}
bool flg[22];
int pw[22];
void solve(){
	ans=0;
	cin>>n>>k;
	pw[0]=1;
	for(int i=1;i<=n;i++)pw[i]=1ll*pw[i-1]*k%mod;
	for(int i=1;i<=n;i++)cin>>a[i];
	memset(tmp,0,sizeof(tmp));
	for(int i=1;i<=n;i++)tmp[i][i-1]=1;
	for(int l=1;l<=n;l++)for(int r=l;r<=n;r++){
		memset(flg,0,sizeof(flg));
		int c=1,d=1;
		for(int i=l;i<=r;i++)
			if(a[i]>=i)flg[i]=1;
			else{
				for(int j=a[i];j<=i;j++)if(flg[j])flg[i]=1;
			}
		int pre=l-1;
		for(int i=l;i<=r;i++)if(flg[i])c=1ll*c*pw[a[i]]%mod,pre=i;
		else{
			d=0;
			for(int j=pre+1;j<=i;j++)d=(d+pw[j])%mod;
			c=1ll*c*d%mod;
		}
		tmp[l][r]=c;
	}
	for(int s=0;s<(1<<n);s++){
		t=s;
		memset(dp,0,sizeof(dp));
		ans=(ans+trans(0,0,n+1,n))%mod;
		dp[0][0]=1;
		for(int i=1;i<=n;i++)if(!((t>>(i-1))&1))
			for(int j=i;j<=n;j++){
				for(int I=0;I<i;I++)if(!((t>>(I-1))&1))
					for(int J=I;J<=n;J++)dp[i][j]=(dp[i][j]+trans(I,J,i,j)*1ll*dp[I][J])%mod;
				ans=(ans+1ll*trans(i,j,n+1,n)*dp[i][j])%mod;
			}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	read(c),read(t);
	while(t--)solve();
	return 0;
}
