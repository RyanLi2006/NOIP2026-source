#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=1e18;
ll a,b,det,ans;
vector<pair<int,int> > pri;
void dfs(int u,int sum){
	if(u==pri.size()){
		ll x=(b<=sum?sum-b:(b%sum==0?0:(b/sum+1)*sum-b));
		ans=min(ans,(a+x)*(b+x)/sum);
		return;
	}
	int p=pri[u].first,cnt=pri[u].second;
	for(int i=0,j=1;i<=cnt;i++,j*=p)
		dfs(u+1,sum*j);
}
void get(){
	pri.clear();
	for(int i=2;i*i<=det;i++){
		if(det%i==0){
			int cnt=0;
			while(det%i==0){
				det/=i;
				cnt++;
			}
			pri.push_back({i,cnt});
		}
	}
	if(det!=1) pri.push_back({det,1});
	ans=inf;
	dfs(0,1);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		det=a-b;
		get(); 
		cout<<ans<<'\n';
	}
	return 0;
}
