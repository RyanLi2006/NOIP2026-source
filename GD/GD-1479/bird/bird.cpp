#include <bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
constexpr int N=10,mod=1e9+7;
int Pow(int x,int y){
	if(y==0) return 1;
	if(y==1) return x;
	int mid=Pow(x,y>>1);
	mid=mid*mid%mod;
	if(y&1) return mid*x%mod;
	else return mid;
}
int nouse=1e18;
int c,t,n,p,a[N];
set<vector<int>> serc;
void dfs(vector<int> tmp){
	for(int i=1;i<=n;i++){
		for(int j=0;j<i;j++){
			for(int k=i-1;k<n;k++){
				vector<int> tst=tmp;
				for(int q=j;q<=k;q++){
					tst[q]=i;
				}
				if(serc.count(tst)) continue;
				serc.insert(tst);
				dfs(tst);
			}
		}
	}
}
void solve(){
	serc.clear();
	scanf("%lld%lld",&n,&p);
	vector<int> tmp;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		tmp.push_back(a[i]);
	}
	serc.insert(tmp);
	dfs(tmp);
	int ans=0;
	for(auto &it:serc){
		int sum=0;
		for(auto &nm:it) sum+=nm;
		ans+=Pow(p,sum);
		ans%=mod;
	}
	printf("%lld\n",ans);
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--) solve();
    return 0;
}

