#include<bits/stdc++.h>
#define endl "\n"
#define int long long
#define FOR(i,a,b) for(int i=(a);i<=(int)(b);i++)
using namespace std;
int c,t;
int a,b;
int sum;
int k;
int d;
int ans;
int cha;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b>a) swap(a,b);
		if(a%b==0) {//最开始就是最小公倍数,不需要再增加.
			 cout<<a<<endl;
			 continue; 
		}
		if(a-b==1){//特殊性质A 
			cout<<a*b<<endl;
			continue;
		}
		sum=a-b;
		k=__gcd(sum,b);
		if(c<=9){
			ans=a*b/__gcd(a,b);
			FOR(i,1,a){
				int at=a+i;
				int bt=b+i;
				ans=min(ans,at*bt/__gcd(at,bt));
			}
			cout<<ans<<endl;
		}
		else {
			d=(b/sum)*sum;
			while(d<b) d+=sum;
			ans=a*b/__gcd(a,b);
			cha=d-b;
			while(1){
				int ta=a+cha;
				int tb=b+cha;
				if(ta>ans){
					cout<<ans<<endl;
					break;
				}
				ans=min(ans,ta*tb/__gcd(ta,tb));
				cha+=sum;
			}
		}
	}
	return 0;
} 
/*
让a+x与b+x的最小公倍数最小 
从特殊性质入手,发现都与(a-b)有关,那么最终答案求解可能也与(a-b)有关 
样例0中,第一组数据同时增加了1,最小公倍数来到12
特殊性质A:|a-b|=1,那么容易得出答案一定是两数相乘
特殊性质B:|a-b|<=1e4,应该是给暴力求解答案的,那么可以想到...
特殊性质C:|a-b|为质数,让最小数变成质数的倍数,相加的数再加上大数,即为答案 
输入a和b，让大数在前，小数在后 
最开始就是最小公倍数，那么直接输出最大数就好了 
设置一个sum，记录的是a与b的差值
计算sum与b的最大公因数，设为k 
k同时也是a与b的最大公因数 
让b增加到sum的倍数，记录增加值 

通过打表发现，最小值一定是sum的倍数 
*/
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
