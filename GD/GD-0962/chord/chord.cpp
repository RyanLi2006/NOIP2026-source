#include<bits/stdc++.h>
#define int long long
using namespace std;

int c,t;
int a,b;
int lcm(int a,int b){return a*b/__gcd(a,b);}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(__gcd(a,b)==a||__gcd(a,b)==b){
			cout<<max(a,b)<<'\n';
			continue;
		}
		if(abs(a-b)==1){
			cout<<a*b<<'\n';
			continue;
		}
		int minn=0x3f3f3f3f3f3f3f;
		for(int i=1;i<=2*abs(a-b);++i){
			int ai=a+i,bi=b+i;
			minn=min(minn,lcm(ai,bi));
		}
		minn=min(minn,a*b);
		cout<<minn<<'\n';
	}
	
	return 0;
}
