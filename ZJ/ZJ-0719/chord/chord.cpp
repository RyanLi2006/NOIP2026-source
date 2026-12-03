#include<bits/stdc++.h>
#define endl '\n'
#define int long long
#define pii pair<int,int>
using namespace std;
const int inf=1e18;
int C,T,a,b,del,ans;
vector<pii> vec;
int mp[15];
void dis(int x){
	vec.clear();
	int y=x;
	for(int i=2;i*i<=y;i++){
		int cnt=0;
		while(x%i==0){
			x/=i;
			cnt++;
		}
		if(cnt!=0){
			vec.push_back({i,cnt});
		}
	}
	if(x!=1)vec.push_back({x,1});
	return;
}
int getgcd(int p,int q){
	if(q==0)return p;
	else return getgcd(q,p%q);
}
int check(){
	int mul=1;
	for(int i=0;i<vec.size();i++){
		for(int j=1;j<=mp[i];j++){
			mul*=vec[i].first;
		}
	}
	int k=(a+(mul-1))/mul;
	int x=k*mul-a;
	int res=(a+x)*(b+x)/getgcd(a+x,b+x);
	return res;
}
void dfs(int dep){
	if(dep==vec.size()){
		ans=min(ans,check());
		return;
	}
	for(int i=0;i<=vec[dep].second;i++){
		mp[dep]=i;
		dfs(dep+1);
	}
	return;
}
int solve(){
	if(a==b)return a;
	if(a>b)swap(a,b);
	del=b-a,ans=inf;
	dis(del);
	memset(mp,0,sizeof mp);
	dfs(0);
	return ans;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios_base::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		cout<<solve()<<endl;
	}
	return 0;
}