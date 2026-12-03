#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
int id,t,n,p;
const ll mod=1e9+7;
array<int,3> a;
ll qpow(ll a,ll b){
	ll sum=1;
	while(b){
		if(b&1) sum=sum*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return sum;
}
vector<array<int,3> > v[4];
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0);
	ios::sync_with_stdio(false);
	cin>>id>>t;
	v[1].push_back({1,0,0});
	v[2].push_back({0,2,0});
	v[2].push_back({1,0,0});
	v[2].push_back({1,1,0});
	v[2].push_back({2,2,0});
	v[2].push_back({1,2,0});
	v[3].push_back({1,0,0});
	v[3].push_back({1,1,0});
	v[3].push_back({1,1,1});
	v[3].push_back({0,2,0});
	v[3].push_back({2,2,0});
	v[3].push_back({2,2,2});
	v[3].push_back({0,0,3});
	v[3].push_back({0,3,3});
	v[3].push_back({3,3,3});
	v[3].push_back({1,0,3});
	v[3].push_back({1,2,0});
	v[3].push_back({1,2,3});
	v[3].push_back({1,1,3});
	v[3].push_back({1,3,3});
	v[3].push_back({1,2,2});
	v[3].push_back({1,2,1});
	v[3].push_back({1,1,2});
	v[3].push_back({2,2,1});
	v[3].push_back({2,2,3});
	v[3].push_back({2,3,3});
	v[3].push_back({3,2,2});
	v[3].push_back({3,2,3});
	v[3].push_back({3,3,3});
	while(t--){
		cin>>n>>p;
		for(int i=0;i<3;i++) a[i]=0;
		for(int i=0; i<n; i++) cin>>a[i];
		set<array<int,3> > s;
		s.insert(a);
		for(int i=0; i<v[n].size();i++){
			array<int,3> tmp=a;
			for(int j=0;j<n; j++){
				if(v[n][i][j]!=0) tmp[j]=v[n][i][j];
			}
			s.insert(tmp);
		}
		int res=0;
		while(!s.empty()){
			array<int,3> tmp=*s.begin();
			int sum=0;
			s.erase(s.begin());
			for(int i=0;i<n; i++){
				sum+=tmp[i];
			}
			(res+=qpow(p,sum))%=mod;
		}
		cout<<res<<"\n";
	}
	return 0;
}
