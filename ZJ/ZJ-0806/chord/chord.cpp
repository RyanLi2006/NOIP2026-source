#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;
typedef long long ll;

int GCD(int A, int B) {
	return B? GCD(B, A%B):A;
}

ll LCM(int A, int B) {
	return (ll)A/GCD(A, B)*B;
}

ll Calc(int A, int B, int x) {
	return LCM((A+x-1)/x*x, (B+x-1)/x*x);
}

ll Solve() {
	int A, B, D;	cin>>A>>B, D=abs(A-B);
	
	ll Ans=LCM(A, B);
	for(int i=1;i*i<=D;i++)
		if(D%i==0)
			Ans=min({Ans, Calc(A, B, i), Calc(A, B, D/i)});
	return Ans;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	
	int TestID, T;	cin>>TestID>>T;
	while(T--)	cout<<Solve()<<'\n';
	return 0;
}