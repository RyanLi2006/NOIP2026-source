#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
signed main(){
//	freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(a%b==0){
			cout<<a<<'\n';
			continue;
		}
		int ans=a*b/__gcd(a,b);
		int d=a-b;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				int f=d/i;
				int add=f-a%f;
				ans=min(ans,(a+add)*(b+add)/__gcd(a+add,b+add));
				f=i;
				add=f-a%f;
				ans=min(ans,(a+add)*(b+add)/__gcd(a+add,b+add));
			}
		}
//		int add=d-(a-a/d*d);
//		ans=min(ans,(a+add)*(b+add)/__gcd(a+add,b+add));
//		int ans=a*b/__gcd(a,b);
//		for(int x=1;x<=MX;x++){
//			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
//		}
		cout<<ans<<'\n';
	}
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
0 4
1 1
1000 1
4 13
999 1000
*/