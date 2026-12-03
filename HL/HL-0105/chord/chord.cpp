#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	if(c == 16||c == 17||c == 18){
		while(t--){
			int a,b;
			cin>>a>>b;
			int d = abs(a-b);
			int x = d - min(a,b)%d;
			ans = b + x;
			cout<<ans<<'\n';
		}
	}
	else{
		while(t--){
			ans = 0;
			int a,b;
			cin>>a>>b;
			int d = abs(a-b);	
			if(__gcd(a,b) == a||__gcd(a,b) == b){
				cout<<max(a,b)<<"\n";
				continue;
			}
			if(d == 1){
				ans = a * b;
				cout<<ans<<"\n";
			}
//			else{
//				for(int i = 1; <= n;i++){
//				
//				}
//			}
		}
	}
	
	return 0;
} 
