#include<cstdio>
#include<algorithm>
#define CEIL(A) ( (long long) (( ( (A) % factors[i] == 0 ) ? (A) : (A) + factors[i] - (A) % factors[i] ) ) )
using namespace std;
int C, T, top;
long long A, B, delta, factors[100010];
long long mygcd(int A, int B){
	return (B == 0) ? A : mygcd(B, A % B); 
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);	
	scanf("%d%d", &C, &T);
	while (T--) {
		scanf("%lld%lld", &A, &B);
		if (B>A) {
			B=B^A;
			A=A^B;
			B=B^A;
		}
		delta = A - B;
		if (delta%B==0) {
			printf("%lld\n", A);
			continue;
		}
		if (delta==1) {
			printf("%lld\n", A * B);
			continue;
		}
		
		//factorize(delta);
		top=0;
		for (long long i = 1; i * i <= delta; i ++) {
			if (delta % i == 0) {
				factors[++top]=i;
			}
		}
		
		long long answer = A * B;
		for (int i = 1; i <= top; i ++) {
			long long ceila = CEIL( A ), ceilb = CEIL( B ); 
			answer = min ( answer, (long long)((__int128)ceila / mygcd(ceila, ceilb) * ceilb));
			factors[i] = delta / factors[i];
			ceila = CEIL( A ), ceilb = CEIL( B );
			answer = min ( answer, (long long)((__int128)ceila / mygcd(ceila, ceilb) * ceilb));
		}
		printf("%lld\n", answer);
		
	}
	return 0;
}
