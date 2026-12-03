#include<bits/stdc++.h>
using namespace std;
#define rep(i,l,r) for(int i=l;i<=r;i++)
#define per(i,l,r) for(int i=l;i>=r;i--)
#define pb push_back
#define eb emplace_back
#define ins insert
#define int long long
#define pii pair<long long,long long>
#define endl "\n"
const int mod=1e9+7;
int C,T,n,p,ANS=0;
set<vector<int> >List;
int fastpow(int base,int expo){
	int ans=1;
	while(expo){
		if(expo&1)ans=(ans*base)%mod;
		base=(base*base)%mod;
		expo>>=1;
	}
	return ans;
}
void dfs(int sum,vector<int> process){
	List.ins(process);ANS=(ANS+fastpow(p,sum))%mod;
	int backSum=sum;
	vector<int>backup=process;
	rep(i,1,n){
		rep(l,1,i)rep(r,max(l,i),n){
			rep(p,l,r){
				sum-=process[p-1];
				process[p-1]=i;
				sum+=i;
			}
			if(List.find(process)==List.end())dfs(sum,process);
		    process=backup;sum=backSum;
		}
	}
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>C>>T;
    for(;T;T--){
		List.clear();ANS=0;
		vector<int>a;
		cin>>n>>p; int sum=0;
		rep(i,1,n){
			int num;cin>>num;a.pb(num);
			sum+=num;
		}
		dfs(sum,a);
		cout<<ANS<<endl;
	}
    return 0;
}
//8 pts:what's the effect?'
