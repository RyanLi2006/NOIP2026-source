#include<bits/stdc++.h>
using namespace std;
long long lcd(long long x, long long y){
	return x / __gcd(x, y)*y; 
}
void solved(){
	long long a, b;
	cin >> a >> b;
	long long num = abs(b-a);
	long long ans = a*b/__gcd(a, b);
	for(int i = 1; i*i <= num; i++){
		if(num%i == 0){
			int j = num/i;
			ans = min(ans, min(lcd(((a+i-1)/i)*i, ((b+i-1)/i)*i),lcd(((a+j-1)/j)*j, (b+j-1)/j*j)));
		}
	}
	cout << ans << "\n";
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c, t;
	cin >> c >> t;
	while(t--){
		solved();
	} 
	return 0;
} 
