#include<bits/stdc++.h>
#define x0 x_0
#define x1 x_1
#define y0 y_0
#define y1 y_1
#define yn y_n
#define j0 j_0
#define j1 j_1
#define jn j_n
#define k0 k_0
#define k1 k_1
#define d0 d_0
#define d1 d_1
#define LL long long
#define LD long double
#define Big __int128
#define STR string
#define US unsigned
#define ZPB push_back
#define ZPF push_front
#define PPB pop_back
#define PPF pop_front
#define next NXTNXT
#define UPB upper_bound
#define LWB lower_bound
#define mem(x,val) memset(x,val,sizeof(x))
using namespace std;
const LL LL_verymex=(LL)9e18;
int ces,test,a,b,n;
LL ans;
template<typename Name> inline Name ABS(Name x) {return (x>=0 ? x : -x);}
inline void solve(int t){
	int sum=((a+t-1)/t)*t,x=sum-a;
	ans=min(ans,(LL)(a+x)*(LL)(b+x)/t);
	return ;
}
void Init(){
	ans=LL_verymex;
	return ;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>ces>>test;
	while(test--){
		Init(),cin>>a>>b,n=ABS(b-a);
		if(!n) {cout<<a<<"\n";continue;}
		for(int i=1;i*i<=n;++i){
			if(n%i) continue;
			solve(i);
			if(i*i!=n) solve(n/i);
		}
		cout<<ans<<"\n";
	}
	return 0;
}

/*
input1:

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

output1:

12
9
10
10
18
999999999000000000
1200000
*/
