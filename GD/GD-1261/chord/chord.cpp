#include<bits/stdc++.h>
using namespace std;
const long long inf=9e18;
int c,t;
long long a,b;
long long ans;
long long G(long long a,long long b){
	long long r=a%b;
	while(r){
		a=b;
		b=r;
		r=a%b;
	}
	return b;
}
long long L(long long a,long long b){
	return a/G(a,b)*b;
}
int main(){
//	freopen("chord.in","r",stdin);
//	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
//	cin>>a>>b;
//	ans=inf;
//	for(int x=0;;x++){
//		long long res=L(a+x,b+x);
//		if(res<ans){
//			ans=res;
//			cout<<x<<" "<<res<<endl;
//		}
//		
//	}
//	return 0;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)	swap(a,b);
		if(a==b||b%a==0){
			cout<<b<<'\n';
			continue;
		}
		if(b-a==1){
			cout<<L(a,b)<<'\n';
			continue;
		}
		ans=inf;
		for(int i=0;a+i<=ans&&b+i<=ans&&i<=500000;i++){
			long long res=L(a+i,b+i);
			ans=min(ans,res);
//			cout<<i<<' '<<ans<<endl;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
/*
暴力做法：枚举x，但有时x要很大才能得到答案，显然会超时
不妨想想，是否所有的x的要枚举？
或者说，给定a,b 实际上就是给定了两个数的相对大小
我们知道两个数的相对大小，想要知道满足这个相对大小的数对的最小公倍数
数对有很多， 
fc chord.out chord.ans
--------------------------- 
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
---------------------------
0 4
1 1
1000 1
4 13
999 1000
---------------------------
0 4
1 2
2 1
46341 46342
1000000000 999999999

2
2
2147534622
999999999000000000
---------------------------
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

1000000000
99999000000000
20000
99999000000000
---------------------------
0 4
3 8
8 3
4 11
63 1000000000

10
10
14
1999999874
---------------------------
0 3
1000000000 1
398999 1198999
900000001 999999991

1000000000
1200000
10999998900
---------------------------
*/
