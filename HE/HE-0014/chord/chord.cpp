#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int a,b,s,ans,md;
int gcd(int a,int b){return (b == 0 ? a : gcd(b,a % b));}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> C >> T;
	while(T --){
		cin >> a >> b;
		if(a < b)swap(a,b);
		if(a == b){cout << a << '\n';continue;}
		s = a - b,md = a % s;
		ans = a * b / gcd(a,b);
		if(s == 1){cout << ans << '\n';continue;}
		//令 gcd(a,b) 至少为 i 
		for(int i = 1;i * i <= s;i ++){
			if(s % i)continue;
			int u = a / i,mn,cha;
			if(i * u < a)u ++;
			mn = i * u,cha = mn - a;
			ans = min(ans,mn * (b + cha) / gcd(mn,b + cha));
			int I = s / i;
			u = a / I,mn,cha;
			if(I * u < a)u ++;
			mn = I * u,cha = mn - a;
			ans = min(ans,mn * (b + cha) / gcd(mn,b + cha));
		}
		cout << ans << '\n';
	}
}
/*
lcm(a,b) = a * b / gcd(a,b)
考虑令 b = a - s(a > b)
gcd(a,b) = gcd(a,a - s) = gcd(a - s,s) = gcd(s,a % s)
发现 加的数越大，a * b 越大，但 gcd(a,b) 似乎只有 s 的因数种可能 
枚举 s 的因数，判断可不可行，找最小解 
但是怎么找最小解呢？
先找可行解吧 
*/
