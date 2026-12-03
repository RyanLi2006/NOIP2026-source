#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
const int mod=1000000007;
int C,T,n,p,ans;
vector<pair<int,pair<int,int> > > vec;
map<vector<int>,int> mp;
int qpow(int x,int y){
	int mul=1;
	while(y){
		if(y&1)mul=mul*x%mod;
		x=x*x%mod;
		y>>=1;
	}return mul;
}
void dfs(vector<int> b){
//	for(int i=1;i<=n;i++)cout<<b[i]<<" ";
//	cout<<endl;
	if(mp[b]==0){
		mp[b]=1;
		int sum=0;
		for(int i : b){
			sum+=i;
		}ans+=qpow(p,sum);
		ans%=mod;
	}else return;
	for(int i=0;i<vec.size();i++){
		int j=vec[i].first;
		int l=vec[i].second.first;
		int r=vec[i].second.second;
		vector<int> tmp=b;
		for(int k=l;k<=r;k++){
			tmp[k]=j;
		}
		dfs(tmp);
	}return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>p;
		vector<int> a(1);
		for(int i=1;i<=n;i++){
			int x;cin>>x;
			a.push_back(x);
		}vec.clear();mp.clear();
		ans=0;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					vec.push_back({i,{l,r}});
				}
			}
		}
//		cout<<111<<endl;
		dfs(a);
		cout<<ans<<endl;
	}
	return 0;
}
/*
8pts
*/