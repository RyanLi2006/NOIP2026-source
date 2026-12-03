#include<bits/stdc++.h>
#define int long long
#define debug cout<<"debug"<<endl;
#define endl '\n'
#define MOD (1000000007);
const int INF=5e18;
namespace LYH{
	int gcd(int a,int b){
		if(!b) return a;
		return gcd(b,a%b);
	}
	int lcm(int a,int b){
		return a*b/gcd(a,b);
	}
}
using namespace std;
int c,T,a,b,up;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	up=1.5e7/T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		int uplim=LYH::lcm(a,b)*(b-a);
		int ans=INF,cnt=0;
		for(int x=0;(a+x)*(b+x)<=uplim;++x){
			ans=min(ans,LYH::lcm(a+x,b+x));
			++cnt;
			if(cnt>=up) break;
		}
		cout<<ans<<endl;
	}
	return 0;
}
/*
uid:511811
hyw
不好，这是个二次剩余方程
ab+x(a+b)+x^2=td
x=\frac() 
0 4
1 1
1000 1
4 13
999 1000

0 5
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

