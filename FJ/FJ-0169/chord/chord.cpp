#include<bits/stdc++.h>
#define LL long long
using namespace std;
LL a, b, ans;

void aha()
{
	scanf("%lld%lld", &a, &b);
	if (a > b) swap(a, b);
	ans = a * b /__gcd(a, b);
	for (int i = 0; i <= min((LL)1e5, b - a); i++)
	{
		ans = min(ans, (a + i) * (b + i) / __gcd(a + i, b + i));		
	}
	printf("%lld\n", ans);
	return;
}


int main()
{
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int _, t;
	scanf("%d%d", &_, &t);
	while(t--) aha();
	return 0;
}

//user@__Aha
//
//final year in OI
//HOW TIME FLIES!
//The happy time seemed like yesterday 
//
//@JotonW, he watch TV until 3:00 last night
//I can't have a delight sleep
//I'm so tired now.
//
//I love OI
//2027.6 RP++
//EOF
