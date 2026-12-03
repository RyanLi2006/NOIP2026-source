#include<bits/stdc++.h>
#define ll long long
#define up(_i,_l,_r) for(auto _i=(_l);_i<=(_r);_i++)
#define dn(_i,_r,_l) for(auto _i=(_r);_i>=(_l);_i--)
#define _ fprintf(stderr,"[Line %04d] ",__LINE__)
#define pf(...) do{_;printf(__VA_ARGS__);}while(0);
using namespace std;
const int N=2e5+5,M=2e5+5;
const int mod=1e9+7,inf=1e9;
ll a,b;
ll lcm(ll a,ll b){return a/__gcd(a,b)*b;}
ll ans;
void upd(ll d){
	ll k=(b+d-1)/d;
	ll x=k*d-b;
	ans=min(ans,lcm(a+x,b+x));
}
void Main(){
	scanf("%lld%lld",&a,&b);
	if(a<b) swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	ans=lcm(a,b);
	up(i,1,sqrt(a-b)){
		if((a-b)%i==0){
			upd(i);
			upd((a-b)/i);
		}
	}
	printf("%lld\n",ans);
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

0 4
1 1
1000 1
4 13
999 1000
T1题意：给出a,b<=10^9，求两者同时加上x（x任选一个非负整数）后的lcm最小值
不妨设a>b，lcm(a+x,b+x)=(a+x)(b+x)/gcd(a+x,b+x)=(a+x)(b+x)/gcd(b+x,a-b)
注意到gcd(b+x,a-b)<=a-b，不妨让它取到极大值a-b，即a-b|b+x
那不妨让b+x取到最小的a-b倍数，使得它>=b，这样x就确定了
这个倍数k(a-b)具体是多少？应该是b/(a-b)上取整
因此x={b/(a-b)上取整}*(a-b)-b 
注意边界情况:a=b,a=1
等会这有点问题，我的结论不太对，应该可以让b+x取到a-b所有因数的倍数中最小的一个
这样我们需要枚举一下因数，复杂度是O(\sqrt(a-b)*T)的 
*/
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	signed T=1,C;
	scanf("%d%d",&C,&T);
	up(i,1,T) Main();
	return 0;
}

