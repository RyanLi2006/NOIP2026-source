#include <bits/stdc++.h>
using namespace std;
const long long MAX = 1e18+5;
long long yu[100005];
void init(){
	yu[0] = 2;
	int sum = 4;
	for(int i=1;i<=100000;i++){
		yu[i] = yu[i-1]+sum;
		sum += 2;
	}
}
int gcd(int a,int b){
	if(a%b == 0) return b;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;
	cin >> C >> T;
	long long ans = MAX;
	if(C>=16 && C<=18){
		init();
	}
	while(T--){
		int a,b,x = 0;
		cin >> a >> b;
		if(a==1 || b==1){
			cout << a*b << endl;
			continue;
		}
		if(C>=10 && C<=12){
			cout << 1ll*a*b << endl;
			continue;
		}
		if(a > b) swap(a,b);
		if(b%a == 0){
			cout << b << endl;
			continue;
		}
		if(C>=16){
			int p = (a-1)/(b-a);
			if(p > 100000){
				p -= 100000;
				long long y = yu[100000],sum = 200004;
				for(int k=1;k<=p;k++){
					y += sum;
					sum += 2;
				}
				cout << 1ll*(b-a)*y << endl;
			}else{
				cout << 1ll*(b-a)*yu[p] << endl;
			}
			continue;
		}
		int m = b-a;
		for(int i=0;i<=m;i++){
			a += i,b += i;
			ans = min(ans,1ll*a*b/gcd(a,b));
			a -= i,b -= i;
		}
		cout << ans << endl;
		ans = MAX,x = 0;
	}
	return 0;
} 
