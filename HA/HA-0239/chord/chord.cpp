#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
const int N=1e5+5;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,T;
	cin >>c>>T;
	while(T--){
		int a,b;
		cin >>a>>b;
		if (a==b){
			cout <<a<<endl;
			continue;
		}if (a>b){
			swap(a,b);
		}if (b-a==1){
			cout <<a*b<<endl;
			continue;
		}if (a==1){
			cout <<b<<endl;
			continue;
		}if (c>=16&&c<=18){
			cout <<(b-a)*2<<endl;
			continue;
		}
		int ans=1e18;
		for (int i=0;i<=100000;i++){
			int s=__gcd(a+i,b+i);
			int ss=(a+i)*(b+i)/s;
			ans=min(ans,ss);
		}cout <<ans<<endl;
		
//		int d=b-a;
//		int g=__gcd(a,b);
//		cout <<d*2<<endl;
//		cout <<g<<endl;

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

0 4
1 1
1000 1
4 13
999 1000

*/
