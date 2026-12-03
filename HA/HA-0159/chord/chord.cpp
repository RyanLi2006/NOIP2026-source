#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
ll gcd(ll a, ll b){
	return (!b ? a : gcd(b, a%b));
}
ll myceil(ll a, ll b){
	return(a % b == 0 ? a/b : a/b+1);
}
inline void solve()
{
	ll a,b;
	cin>>a>>b;
	if(a == b){
		cout<<a<<'\n'; return;
	}
	if(a < b) swap(a,b);// a >= b
	if(a - b == 1){
		cout<<(a * b)<<'\n'; return;
	} 
	if(b == 1){
		cout<<a<<'\n'; return;
	}
	ll d = a-b, aa=0, bb=0;
	if(b <= d){
		for(ll i=1; i<=sqrt(d); ++i){
			if(d % i == 0 && i >= b){
				bb = i;
				aa = a + (bb - b);
				cout<<aa<<'\n';
				return;
			}
		}
		for(ll i=sqrt(d); i>=1; --i){
			if(d % i == 0 && (d/i) >= b){
				bb = d / i;
				aa = a + (bb - b);
				cout<<aa<<'\n';
				return;
			}
		}
	}
	if(!bb){
		bb = d * myceil(b,d);
		aa = a + (bb - b);
		cout<< (aa / gcd(aa, bb) * bb) <<'\n';
		return;
	}
}
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout); 
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int ccc,ttt=1;
	cin>>ccc>>ttt;
	while(ttt--)
		solve();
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

0 4
1 1
1000 1
4 13
999 1000

这是终章了对吗
还会再见的对吗
有缘会再见的
QwQ bye 
*/
