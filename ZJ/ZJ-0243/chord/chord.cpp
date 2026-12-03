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
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0) -> ios::sync_with_stdio(0);
	cin>>Cc>>T;
	while(T--){
		init();
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		int ans=a*b/gcd(a,b);
		int x1=a-b;
		int x2=b;
		disslv(x1);
		int p=0;
		while(p<yz.size()){
			x2=(x2/(yz[p])+1)*yz[p];
			int a1=a+x2-b;
			ans=min(ans,a1*(x2)/gcd(a1,(x2)));
			p++;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
