//THINK TWICE, CODE ONCE
//NEVER FORGET YOUR 143 pts IN NOIP 2025
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define up(l,r,i) for(int i=(l);i<=(r);++i)
#define pb emplace_back
#define all(x) x.begin(),x.end()
#define hash hughpigiscute

constexpr int mod=1e9+7;

void file(string fl){
	freopen((fl+".in").c_str(),"r",stdin);
	freopen((fl+".out").c_str(),"w",stdout);
}

ll ksm(ll a,ll b,ll p){
    ll ret=1%p;
    while(b){
		if(b&1)ret=ret*a%p;
		a=a*a%p;
		b>>=1;
	}
	return ret;
}

ll hash(vector<int> v){
	ll base=13331,_mod=998244353,res=0;
	for(int i=1;i<v.size();++i)res=res*base+v[i],res%=_mod;
	return res;
}

set<int> s;
map<int,int> cnt;

ll n,p,a[5007],ans;

void dfs(vector<int> v){
	ll sum=0;
	for(auto x:v)sum+=x;
	++cnt[sum];
	up(1,n,i){
		for(int l=i;l;--l){
			for(int r=i;r<=n;++r){
				auto w=v;
				up(l,r,j)w[j]=i;
				ll h=hash(w);
			if(s.find(h)==s.end())s.insert(h),dfs(w);
			else continue;
			}
		}
	}
}

int main(){
	file("bird");
	ios::sync_with_stdio(0);cin.tie(0);
	int c,tc=1;
	cin>>c>>tc;
	while(tc--){
		cin>>n>>p;s.clear();ans=0;cnt.clear();
		up(1,n,i)cin>>a[i];
		vector<int> v(n+1);up(1,n,i)v[i]=a[i];
		s.insert(hash(v));dfs(v);
		for(auto qwq:cnt){
//			cout<<qwq.first<<' '<<qwq.second<<'\n';
			ans+=(ll)qwq.second*ksm(p,qwq.first,mod);
			ans%=mod;
		}
		cout<<ans<<'\n';
	}
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
