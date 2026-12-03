#include<bits/stdc++.h>
#define int long long
#define vi vector<int>
#define pii pair<int,int>
#define vp vector<pii>
#define io(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
using namespace std;
constexpr int N=100000+10,inf=0x3f3f3f3f3f3f3f3f;
int tp,T,a,b;
inline int gcd(int x,int y){return !y?x:gcd(y,x%y);}
signed main(){
	io("chord");
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>tp>>T;
	while(T--){
		cin>>a>>b;
		int d=abs(a-b);
		if(a>b) swap(a,b);
		if(a==b){
			cout<<a<<"\n"; continue;
		}
		// if(b%a==0){
		// 	cout<<b<<"\n"; continue;
		// }
		int ans=inf;
		for(int i=1;i*i<=d;i++){
			if(d%i==0){
				int x=(a+i-1)/i,y=(b+i-1)/i;
				int _a=x*i,_b=y*i;
				ans=min(ans,_a/gcd(_a,_b)*_b);
				if(i*i!=d){
					int j=d/i;
					int x=(a+j-1)/j,y=(b+j-1)/j;
					int _a=x*j,_b=y*j;
					ans=min(ans,_a/gcd(_a,_b)*_b);
				}
			}
		}
		// cout<<d<<endl;
		cout<<ans<<"\n";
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

0 1
398999 1198999

0 4
1 1
1000 1
4 13
999 1000

*/