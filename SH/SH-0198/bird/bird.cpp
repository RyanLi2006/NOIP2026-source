#include<iostream>
#include<cstdio>
#include<vector>
#include<utility>
#include<map>
using namespace std;
typedef long long ll;

const int N=5010;
const int mod=1e9+7;
int c,T,n,p,a[N];

ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}

namespace spec_B{
	vector<int> v;
	int cnt[1000];
	
	void dfs(int loc,int lst){
		if(loc==n+1){
			int sum=0;
			for(int x:v){
				sum+=x;
				cnt[sum]++;
			} 
			
			return;
		}
		
		for(int i=lst;i<=n;i++){
			v.push_back(i);
			dfs(loc+1,i);
			v.pop_back();
		}
	}
	
	void main(){
		for(int i=n;i<=n*n;i++){
			cnt[i]=0;
		}
		dfs(1, 1);
		for(int i=n;i<=n*n;i++){
			//cout<<i<<" "<<cnt[i]<<'\n';
		}
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		
		//spec_B::main();
		cout<<0<<'\n';
	}
	
	return 0;
}

