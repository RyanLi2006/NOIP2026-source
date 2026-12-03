#include<bits/stdc++.h>
#define fff(i, a, b) for(ll i = a; i <= b; i++)

using namespace std;
typedef long long ll;
ll innum(ll x){
	return '0'<= x && x <='9';
}
ll read(){
	ll c = getchar(), res = 0, f = 1;
	for(; !innum(c); c = getchar())if(c =='-')f = -1;
	for(;  innum(c); c = getchar())res = res * 10 + c -'0';
	return res * f;
}

const ll N = 2000022;
ll lis[N];
ll n;

int main(){
	freopen("bird.in" ,"r", stdin);
	freopen("bird.out","w", stdout);
	// long zhong niao, he shi fei ~
	// 1K ran shao de tian kong ~ 
	// 1412412
	return 0;
}

/*




*/

