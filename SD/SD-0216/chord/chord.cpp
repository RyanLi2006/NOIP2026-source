#include<bits/stdc++.h>
using namespace std;
#define int long long
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		int a,b;cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";continue;
		}
		int ans=a*b/__gcd(a,b);
		int c=b-a;
		int c1=c;
		vector<int> t;
		for(int i=1;i<=c/i;i++){
			if(c%i==0){
				t.push_back(i);
				t.push_back(c/i);
			}
		}
		for(auto v:t){
//			cout<<v<<"***";
			int t1=(a/v)+1,t2=(b/v)+1;
			t1*=v,t2*=v;
//			cout<<t1<<" "<<t2<<"&&&";
			int cc=t1-a;
			int a1=a+cc,b1=b+cc;
			ans=min(ans,a1*b1/__gcd(a1,b1));
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
关注|a-b|
整除时不变！变大lcm变大 
不整除时，质数时2倍最优，一定特判1！
否则考虑|a-b|所有因数
*/ 
