#include<bits/stdc++.h>
#define _eggy_ using
#define _party_ namespace
#define sf scanf
#define pf printf
_eggy_ _party_ std; _party_ llamn{ _party_{

#define ll long long
#define un unsigned
#define ull un ll

int n,m,i,j,k,t0,t1,t2,t3,t4,t5,t6,t7,t8,t9,t10,t11,t12,t13,t14,t15,t16,t17,t18,t19,t20,t21,t22,t23,t24,t25,t26,t27,t28,t29,t30;

int C,_;
ll gcd(ll a, ll b)
{
	if (!b) return a;
	return gcd(b,a % b);
}ll lcm(ll a, ll b)
{
	return a*b / gcd(a,b);
}

ll a,b,c,y,ans,aa,bb;
void gans(ll i)
{
	//assert(a % i == b % i);
	aa = (a+i-1) / i * i;
	bb = (b+i-1) / i * i;
	ans = min(ans,lcm(aa,bb));
}

int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> C >> _; while (_--)
	{
		cin >> a >> b; ans = lcm(a,b);
		if (a > b) swap(a,b); c = b-a;
		for (y = 1; y*y <= c; y++)
		{
			if (c % y) continue;
			gans(y), gans(c/y);		
		}cout << ans << '\n';
	}
	return 0;
}
}} signed main() {return llamn::main();}

/*
luogu 1038651 llamn

初步猜想：把两个数加到它们的差的倍数
不对，它们的gcd一定是差的某个因数
直接暴力分解差的所有因数
对于每个因数，将a,b补齐到其倍数，然后求lcm
复杂度O(T (sqrt n + pi(n) * log n), OK 

8:46写完 
 
 0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

8:51 FC: 找不到差异
*/

