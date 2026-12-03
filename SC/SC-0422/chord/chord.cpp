#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
void solve(){
	int a,b;
	cin>>a>>b;
	if(abs(a-b) == 1){
		cout<<a*b<<"\n";
		return ;
	}
	if(a>b)swap(a,b);
	int  minn = 0x3f3f3f3f;
	for(int i=0;i<=abs(a-b);i++){
		int gcd = __gcd(a+i,b+i);
		minn = min(minn,(a+i)*(b+i)/gcd);
		if(gcd == a+i)break;
	}
	cout<<minn<<"\n";
	return ;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();	
	}
	return 0;
}