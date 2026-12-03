//A.chord
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define INF LLONG_MAX

int c,T;
int a,b;

int gcd(int a,int b){return b?gcd(b,a%b):a;}
inline int lcm(int a,int b){return a*b/gcd(a,b);} 
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	cin.tie(0)->ios::sync_with_stdio(0);
	
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		int ans=INF;
		if(abs(a-b)==1){
			cout<<a*b<<'\n';
			continue;
		}
		for(int i=0;max(a+i,b+i)<ans;i++)
			ans=min(ans,lcm(a+i,b+i));
		cout<<ans<<'\n';
	}
	
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

*/
/*
AFO£¿ 
*/
