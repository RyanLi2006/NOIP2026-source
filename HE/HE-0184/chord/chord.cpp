
/*

0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

求加上那个数字x max(a,b)就是min(a,b)的最小公倍数
最后输出max(a,b)+x; 

0 
5 11
9 9
8 3
3 8
4 13

*/


#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
ll a,b;
int c,t;

ull gcd(ull x,ull y){
	if(y==0){
		return x;
	}
	return gcd(y,x%y);
}

ull lcm(ull x,ull y){
	return x/gcd(x,y)*y;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		//差值 
		ull t=abs(a-b),num=t;
		if(t==1){
			cout<<(ull)a*b<<'\n';
			continue;
		}

		ull ans=LLONG_MIN; 
		for(ull x=1;x<=1e7;x++){
			ull k=lcm(a+x,b+x);
			ans=min(ans,k);
		}
		cout<<ans<<'\n';
	}
	
	return 0;
}
