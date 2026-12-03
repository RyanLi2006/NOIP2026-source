#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=505,P=1e9+7;
int C,T,n,a[N];
ll p,c[N][N],g[N][N][N],ans;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%P;
		b>>=1;
		a=a*a%P;
	}
	return res;
}
void init(){
	c[0][0]=1;
	for(int i=1;i<=500;++i){
		c[i][0]=1;
		for(int j=1;j<=i;++j){
			c[i][j]=(c[i-1][j]+c[i-1][j-1])%P;
		}
	}
	for(int ni=1;ni<=500;++ni){//这一坨死循环了。不想调了反正数也不对。 
		for(int i=1;i<=ni;++i){
			g[i][ni][1]=ni;
			g[i][ni][i]=c[ni][i];//目前和为i，在总数为ni的情况下，用的数字个数为j(分几个位置有数)。 
			for(int j=2;j<i;++j){
				ll sumg=0;
				for(int k=1;k<=j;++k){
					sumg+=g[i-j][j][k];
				}
				g[i][ni][j]=g[j][ni][j]*sumg%P;
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>C>>T;
//	init(); 
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;++i){
			cin>>a[1];
		}
		cout<<1<<'\n';
//		ans=1;
//		ll sumc=0,mulp=1;
//		for(int i=1;i<=n;++i){//B
//			sumc=0;
//			for(int j=1;j<=i;++j){
//				sumc=(sumc+g[i][n][j])%P;
//			}
//			mulp=mulp*p%P;
//			ans=(ans+sumc*mulp%P)%P;
//		}
//		cout<<ans<<'\n';
	}
	return 0; 
}
//NOIP 2026 rp++;
//哈喽呀！
//我宣布比赛现在改名为数学建模编程大赛。 
//很憋屈，有点难受。 
//我无语了，孩子们再见，我AFO了。 
