#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gcd(ll a,ll b){
	if(b==0){
		return a;
	}else{
		return gcd(b,a%b);
	}
}
ll lcm(ll a,ll b){
	ll g=gcd(a,b);
	return a/g*b;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll a,b;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		ll d=b-a;
		if(c==16||c==17||c==18){
			cout<<d*2<<"\n";
			continue;
		}
		//cout<<d<<"\n";
		if(d==0){
			cout<<lcm(a,b)<<"\n";
			continue;
		}
		ll minn=lcm(a,b);
		for(int i=1;i<=d;i++){
			a++;
			b++;
			minn=min(minn,lcm(a,b));
			if(b%a==0){
				break;
			}
		}
		cout<<minn<<"\n";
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
0 4
1 1
1000 1
4 13
999 1000
*/
/*
0 4
3 8
8 3
4 11
63 1000000000
*/
/*
0 3
1000000000 1
398999 1198999
900000001 999999991
*/
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000
*/
/*
0 4
1 2
2 1
46341 46342
1000000000 999999999

*/
