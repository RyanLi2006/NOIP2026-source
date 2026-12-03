#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int a,b;
int check(int a,int b,int g){
	int x=((a+g-1)/g)*g-a;
	a+=x,b+=x;
	return a*b/__gcd(a,b);
}
void solve(){
	cin>>a>>b;
	int ans=a*b/__gcd(a,b);
//	if(a==b){
//		cout<<a<<endl;
//		return;
//	}
	int d=abs(a-b);
//	cout<<check(5,11,6)<<endl;
//	exit(0);
	for(int i=1;i*i<=d;i++){
		if(d%i)continue;
//		cout<<i<<endl;
		ans=min(ans,check(a,b,i));
		if(i*i!=d)ans=min(ans,check(a,b,d/i));
	}
	cout<<ans<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
//	freopen("chord6.in","r",stdin);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>C>>T;
	while(T--){
		solve();
	}
	
	return 0;
}
/*
让 (a+x)*(b+x)/gcd(a+x,b+x) 最小 
我们，枚举 |a-b| 的因数 
找到最小的 a+x b+x 使得他们都是这个因数的倍数 
OK 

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