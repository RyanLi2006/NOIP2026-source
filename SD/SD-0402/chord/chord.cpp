#include<bits/stdc++.h>
#define ll long long
#define int ll
//#define double long double
#define PII pair<int,int>
#define PLL pair<ll,ll>
#define fi first
#define se second
#define FAST ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
using namespace std;
void pfKA(){
	 /*
	 x是任意非负整数，[0,inf)
	 x是同时给两个数加的，所以两个数的差是不变的 
	 特殊性质C:|a-b|为质数， 
	 10:37回来继续看 
	 11:15会了，我是区 
	 注意到这两个数本身可能可能可以约分 
	 ed:11:41，怎么还能调这么久 
	 */
}
void solve(){
	int a,b;
	cin>>a>>b;
	if(a>b){
		swap(a,b); 
	}
	if(b%a==0){
		cout<<b<<'\n';
		return ;
	}
	int c=b-a;
	for(int i=sqrt(c);i>=2;i--){
		if(c%i==0&&c/i>=a){
			c=c/i;
		}
	}
	int h=0;
	if(c<b){
		if(b%c==0){
			h=b;
		}else{
			h=b/c;
			h++;
			h=h*c;
		}
	}
	int z=h-b;
	a=a+z;
	cout<<a/__gcd(a,h)*h<<'\n';
	return ;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	FAST

	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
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
