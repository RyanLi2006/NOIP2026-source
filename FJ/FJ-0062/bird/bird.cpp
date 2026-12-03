#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int n,p,a[10];
int qpow(int x,int y){
	int ans=1;
	for(;y;y>>=1,x=x*x%mod)
		if(y&1)ans=ans*x%mod;
	return ans;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	int c,t;cin>>c>>t;while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		int ans=0;
		if(n==1){
			ans=p;
			if(a[1]!=1)ans++;
		}else if(n==2){
			set<pair<int,int> >s;
			s.insert({a[1],a[2]});
			s.insert({a[1],2});
			s.insert({1,a[2]});
			s.insert({1,1});
			s.insert({1,2});
			s.insert({2,2});
			for(auto it:s){
				(ans+=qpow(p,it.first+it.second))%=mod;
			}
		}else{
			set<pair<int,pair<int,int> > >s;
			s.insert({a[1],{a[2],a[3]}});
			s.insert({1,{a[2],a[3]}});
			s.insert({a[1],{2,a[3]}});
			s.insert({a[1],{a[2],3}});
			
			s.insert({1,{a[2],3}});
			s.insert({1,{1,a[3]}});
			s.insert({1,{2,a[3]}});
			s.insert({2,{2,a[3]}});
			s.insert({a[1],{2,2}});
			s.insert({a[1],{2,3}});
			s.insert({a[1],{3,3}});
			
			s.insert({1,{1,1}});
			s.insert({1,{1,2}});
			s.insert({1,{1,3}});
			s.insert({1,{2,1}});
			s.insert({1,{2,2}});
			s.insert({1,{2,3}});
			s.insert({1,{3,3}});
			s.insert({2,{2,1}});
			s.insert({2,{2,2}});
			s.insert({2,{2,3}});
			s.insert({2,{3,3}});
			s.insert({3,{2,2}});
			s.insert({3,{2,3}});
			s.insert({3,{3,3}});
			for(auto it:s){
				(ans+=qpow(p,it.first+it.second.first+it.second.second))%=mod;
			}
		}
		cout<<ans%mod<<'\n';
	}
	return 0;
}
//I think p=np.
