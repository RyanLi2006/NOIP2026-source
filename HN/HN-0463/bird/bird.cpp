#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,MOD=1e9+7;
int dp[N][N];//dp[i][j]表示改变从i至j可得的回响值
int n,p,a[N];
int f[N][N],g[N];
int c,T;
int fast_pow(int x,int y){
	int ans=1;
	while(y){
		if(y&1){
			ans*=x;
			ans%=MOD;
		}
		x*=x;
		x%=MOD;
		y=y>>1;
	}
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
	//		g[i]=g[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			if(a[i]==i){	
				dp[i][i]=fast_pow(p,a[i]);
			}else{
				dp[i][i]=fast_pow(p,a[i])+fast_pow(p,i);
			}
			f[i][i]=i;
		}
		for(int i=n-1;i>=1;i--){
			for(int j=i+1;j<=n;j++){
				for(int k=i;k<j;k++){
					if(dp[i][k]*dp[k+1][j]+fast_pow(p,(j-i+1)*k)+fast_pow(p,(j-i+1)*(k+1))>=dp[i][j]){
						dp[i][j]=dp[i][k]*dp[k+1][j]+fast_pow(p,(j-i+1)*k)+fast_pow(p,(j-i+1)*(k+1));
						dp[i][j]%=MOD;
						f[i][j]=k;
					}
				}
	//			dp[i][j]-=(j-i)*pow(p,g[j-1]-g[i-1]);
	//			dp[i][j]=(dp[i][j]+(j-i)*MOD)%MOD;
			}
		}
		cout<<dp[1][n]<<endl;
	}
	return 0;
}
/*
看起来像dp+组合数学
但是我一个都不会压！！！
鏖战3.5h未果，呜呜呜呜
打了一个假的区间DP
等等
这道题好像不能用DP
因为a[i]之间互有关系但独立
即[l,r]间，不一定每一个a[i]均在[l,r]
所以就不好处理？？？
不是贪心，不是DP,不是数据结构，不是图论，不是字符串，还能是什么？？？
我真的不会写呀，啥也不会的我，唉。
好像可以用map+深搜打暴力，但我已经道心破碎了兄弟们
只有5min了
我放弃了......
祝我AFO快乐吧
洛谷名：willow13
预计难度：黄绿蓝黑
预估一等分数线：220pts
二等：160pts
三等：105pts
*/
