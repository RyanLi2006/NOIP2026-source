#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl "\n"

const int N=1e6+5,M=3005,inf=1e18;

int a,b;

int lcm(int x,int y){ return x*y/__gcd(x,y); }

void solve(){
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(b%a==0){
		cout<<b<<endl;
		return ;
	}
	int minn=lcm(a,b),x=b-a;
	for(int i=1;i*i<=x;i++){
		if(x%i!=0) continue;
		int bb=(b+i-(b%i)),aa=(a+i-(a%i));
		minn=min(minn,lcm(aa,bb));
		bb=(b+x/i-(b%(x/i))); aa=(a+x/i-(a%(x/i)));
		minn=min(minn,lcm(aa,bb));
	}cout<<minn<<endl;
	return ;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int _T,cid; cin>>cid>>_T;
	while(_T--) solve();
	return 0;
}
/*
g++ -std=c++14 -O2 -Wall -Wextra -static -Wl,--stack=536870912
*/
