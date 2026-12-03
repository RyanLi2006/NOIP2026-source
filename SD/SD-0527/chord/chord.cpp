#include<iostream>
#include<cstdio>
#include<cmath>
#include<cstring>
#include<string>
#define int long long
using namespace std;
int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}
int lcm(int a,int b){
	int t=gcd(a,b);
	return t*(a/t)*(b/t);
}
int a,b;
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(a==1){
		cout<<b<<'\n';
		return;
	}
	if(b%a==0){
		cout<<b<<'\n';
		return;
	}
	int ansx=0,ans=1e18;
	for(int t2=1;t2<=100;t2++){	
		for(int t1=t2+1;t1<=100000;t1++){
			if(t2*b-a*t1<=0)break;
			int tmp1=t2*b-a*t1;
			int tmp2=t1-t2;
			if(tmp1%tmp2==0){
				ansx=tmp1/tmp2;
				ans=min(ans,lcm(a+ansx,b+ansx));
			}
		}
	}
	if(ansx==0){
		cout<<min(lcm(a,b),a*b)<<'\n';
		return;
	}
	cout<<min(lcm(a,b),ans)<<'\n';
	
	
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0); 
	int _,T;cin>>_>>T;
	while(T--)solve();
	return 0;
}
/*
0 4
1 1
1000 1
4 13
999 1000

--------

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
-----------
0 1
398999 1198999
-----------
0 3
1000000000 1
398999 1198999
900000001 999999991

*/
