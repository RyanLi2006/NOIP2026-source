#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b,delta,ans = 9e18;
vector<int> vec;
int exgcd(int a,int b,int &x,int &y){
	if(!b){
		x = 1,y = 0;
		return a;
	}
	int d = exgcd(b,a%b,x,y);
	int tmp = x;
	x = y;
	y = tmp - a/b*y;
	return d;
}
void solve1(){//calc A
	cin>>a>>b;
	cout<<a*b<<'\n';
}
void calculate(int num){
	for(int i = 1;i*i<=num;i++){
		if(num%i == 0){
			if(i*i == num)vec.push_back(i);
			else{
				vec.push_back(i),vec.push_back(num/i);
			}
		} 
	}
}
void solve(){//brute
	vec.clear();
	ans = 9e18;
	cin>>a>>b;
	if(a == b){
		cout<<a<<'\n';
		return;
	}
	if(a<b) swap(a,b);//满足 a>b
	delta = a-b;
	calculate(delta);
	int x;
	for(auto i : vec){//calculate x
		int times = (b+i-1)/i;
//		cerr<<"i:"<<i<<' '<<times<<'\n';
		x = times*i - b;
		int s = (x*x+(a+b)*x+a*b)/i;
		ans = min(ans,s);
//		cerr<<s<<'\n';
	}
	cout<<ans<<'\n';
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>T;
	while(T--){
//		if((c>=10&&c<=12)) solve1();
//		else if(c>=16&&c<=18) solve2();
//		else solve3();
//		solve2();
		solve();
	}
	
	return 0;	
}
/*
(x^2 + (a+b)*x + a*b)/gcd(b+x,a-b)
分解a-b的因数,由于二次函数x>=0时单调递增,所以我们只需要来计算满足的最小x即可
大概绿~青
*/
/*
0 1
5 11
*/