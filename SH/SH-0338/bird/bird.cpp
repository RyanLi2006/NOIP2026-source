#include<bits/stdc++.h>
using namespace std;
#define erfen(l,r) ll mid=(l+r)/2
typedef long long ll;
constexpr ll maxn=5010;
constexpr ll mod=1e9+7;
ll fastmi(ll a,ll b){
	ll ans=1,tmp=a;
	while(b){
		if(b&1)ans=(__int128)ans*tmp%mod;
		tmp=(__int128)tmp*tmp%mod;
		b>>=1;
	}
	return ans;
}
void solve(){
	ll n,p,a[maxn];cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	ll ans=1,ji[maxn][maxn];
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){ji[i][j]=1;}
	}
	for(int i=1;i<=n;i++){
		ji[i][i]=fastmi(p,i);
		if(a[i]!=i)ji[i][a[i]]=fastmi(p,a[i]);
	}
	for(int i=0;i<=n;i++){//枚举最后的记忆是在哪里唱歌
		for(int j=n;j>=1;j--){//枚举记忆是谁的
			//每个位置被选中在这里有几种情况
			if(a[j]!=0&&i==0)continue;
			ll canchoose=(j<i?(n-i+1)*j%mod:i*(n-j+1)%mod);
			ji[j][i]+=ji[j+1][i]+canchoose*fastmi(p,i);
			ji[j][i]%=mod;
		}
	}
	//每个逆序对要么不变，要么就全改
	for(int i=2;i<=n;i++){
		ll yuanlai=ji[i][i];
		for(int j=0;j<=i;j++){
			if(j==0&&a[j]!=0)continue;
			ji[i][i]=(__int128)ji[i][i]*ji[i-1][j]%mod;
		}
		if(a[i-1]>a[i])ji[i][i]=(__int128)ji[i][i]+yuanlai*ji[i-1][a[i]]%mod;
	}
	for(int i=n-1;i>=1;i--){
		for(int j=i+1;j<=n;j++){
			ji[i][j]=(__int128)ji[i][j]*ji[i+1][j]%mod;//从后往前遍历
		}
	}
	for(int i=1;i<=n;i++){
		ans+=ji[n][i];
	}
	cout<<ans<<'\n';
}
ll c,t;
int main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--)solve();return 0;
}
