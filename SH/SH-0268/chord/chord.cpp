#include<bits/stdc++.h>
using namespace std;
#define int long long
void solve1(){
	int n;
	cin>>n;
	while(n--){
		int a,b;
		cin>>a>>b;
		int ans=1e18;
		for(int x=0;x<=1e5;x++){
			ans=min(ans,((a+x)*(b+x)/__gcd(a+x,b+x)));
		}
		cout<<ans<<'\n';
	}
}
void solve2(){
	int n;
	cin>>n;
	while(n--){
		int a,b;
		cin>>a>>b;
		cout<<a*b<<'\n';
	}
}
signed main(){
	int c;
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c;
	if(c<=9&&c>=0){
		solve1();
	}else if(c>=10&&c<=12){
		solve2();
	}else{
		solve1();
	}

	//cout<<gcd(a,b);
}
