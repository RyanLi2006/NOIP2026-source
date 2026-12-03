//记得11:30之前一定要回来调T2
//计数类dp???
//青鸟可以唱任意多次
//不合法状态：i处!=i，而有其他地方==i
//但是有初始状态非常恶心 
//目标：O(n^3)
//T4果断放弃，模拟我都敲不出来 
//无特殊初始值时序列合法的充要条件是，对于任意i，要么不出现i，要么i处为i
//此时一定可以构造出满足方案 
#include<bits/stdc++.h>
#define mp make_pair
#define Mod(x) (x%mod+mod)%mod
using namespace std;
const int maxn=5005;
const int N=505;
const int mod=1e9+7;
int c,T,n,p,a[maxn];
int dp[N][2][N]; //[1,i]，是否出现i，回响值为j的方案数 
set<vector<int> > q[100];
long long qpow(long long a,int b){
	long long ans=1;
	while(b){
		if(b&1) ans=Mod(ans*a);
		a=Mod(a*a);
		b>>=1;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>T;
	if(c==1){
		while(T--){
			cin>>n>>p;
			vector<int> g;
			long long ans=0;
			for(int i=1;i<=n;i++) cin>>a[i],g.push_back(a[i]);
			for(int i=0;i<=3*n;i++) q[i].clear();
			q[0].insert(g);
			if(n<=6){
				for(int kk=0;kk<n;kk++){
					for(int i=1;i<=n;i++){
	//					cout<<i<<endl;
						for(auto x:q[i-1+kk*n]){
	//						for(auto v:x) cout<<v<<" ";
	//						cout<<endl;
							q[i+kk*n].insert(x);
							for(int j=1;j<=i;j++)
								for(int k=i;k<=n;k++){
									vector<int> y=x;
									for(int l=j-1;l<=k-1;l++) y[l]=i;
									q[i+kk*n].insert(y);
								}
						}
					}
				}
				for(auto v:q[3*n]){
					int tmp=0;
					for(auto k:v) tmp=(tmp+k)%(mod-1);
					ans=Mod(ans+qpow(p,tmp));
				}
				cout<<ans<<endl;
			}
		}
	}
	else
		while(T--)
			cout<<rand()<<endl;
	return 0;
}
