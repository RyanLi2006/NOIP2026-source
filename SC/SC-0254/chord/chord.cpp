#include<bits/stdc++.h>
#define int long long
using namespace std;
bool MS;
int C;
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 1
63 
1000000000



999999874
999999937
1999999874
1999999874
*/
void solve(){
	int a,b;
	cin>>a>>b;
//	if(abs(a-b)==1){
//		cout<<lcm(a,b)<<'\n';
//		return;
//	}
//	
	int ans=lcm(a,b);
//	if(a<=1000 && b<=1000){
//		for(int x=0;x<=lcm(a,b);x++){
//			ans=min(ans,lcm(x+a,x+b));
//		}
//		cout<<ans<<'\n';
//		
//		return;
//	}
	
	int y=abs(a-b);
	
	/*
	gcd = a-b 的约数
	
	*/
	for(int i=1;i<=sqrt(y);i++){
		if(y%i==0){
			int up=((b-1)/i)+1;
			int bb=up*i;
			int x=bb-b;
			ans=min(ans,lcm(x+a,x+b));
			
			int yy=y/i;
			up=(b-1)/yy+1;
			bb=up*yy;
			x=bb-b;
			ans=min(ans,lcm(x+a,x+b));
		}
	}
	
	cout<<ans<<'\n';
	return;
}

bool MT;
signed main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin>>C>>T;
	while(T--) solve();
}
		