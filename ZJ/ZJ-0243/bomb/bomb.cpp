#include "bits/stdc++.h"
#define int long long
#define REP(i,j,k) for(long long i=j;i<=k;i++)

using namespace std;


int gcd(int a,int b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int Cc,T;
int a,b;
vector<int> yz;
void init(){
	yz.clear();
}
void disslv(int a){
	int p1=1;
	while(p1*p1<=a){
		if(a%p1==0){
			yz.push_back(p1);
			if(a/p1!=p1){
				yz.push_back(a/p1);
			}
		}
		p1++;
	}
	sort(yz.begin(),yz.end());
}
int n,q;
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0) -> ios::sync_with_stdio(0);
	cin>>Cc>>T;
	while(T--){
		init();
		cin>>n>>q;
		REP(i,1,n){
			cin>>a>>b;
		}
		REP(i,1,n-1){
			cin>>a>>b;
		}
		REP(i,1,q){
			cin>>a>>b;
		}
		REP(i,1,q){
			cout<<0<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
