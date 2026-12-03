#include<iostream>
#include<cstdio>
#include<numeric>
#include<cmath>
#include<algorithm>
#include<vector>
#include<map>
using namespace std;
const int mod=1e9+7;
int c,t,n,p;
int a[5005];
int cnt[25000001];
map<vector<int>,int> ma;
void dfs(const vector<int> &v){
	if(ma.count(v))return;
	int sum=0;
	for(auto i:v)sum+=i;
	cnt[sum]++;
	ma[v]=1;
	for(int l=1;l<=n;l++){
		for(int k=l;k<=n;k++){
			vector<int> w=v;
			for(int j=l;j<k;j++)w[j-1]=k;
			for(int r=k;r<=n;r++){
				w[r-1]=k;
				dfs(w);
			}
		}
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
//		if(n<=6){
			dfs(vector<int>(a+1,a+n+1));
			ma.clear();
//		}
		long long ans=0,now=1;
		for(int i=0;i<=n*n;i++){
			ans+=1ll*cnt[i]*now%mod;
			now=now*p%mod;
		}
		ans%=mod;
		cout<<ans<<'\n';
		for(int i=0;i<=n*n;i++){
			cnt[i]=0;
		}
	}
	return 0;
}
