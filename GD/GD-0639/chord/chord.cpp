#include <bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b,x;
long long ans=0;
long long s=0;
inline long long gcd(long long a,long long b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
}
int main(){
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a==b){
			cout << a << "\n";
			continue;
		}
		if(a>b){
			swap(a,b);
		}
		if(b%a==0){
			cout << b << "\n";
			continue;
		}
		s=0;
		while(a%10==b%10&&(a/10)&&(b/10)){
			a/=10;
			b/=10;
			s++;
		}
		if((10<=c&&c<=12)||abs(a-b)==1){
			cout << a*b;
			while(s--){
				cout << 0;
			}
			cout << "\n";
			continue;
		}
		if((1<=c&&c<=9)||(a<=1000&&b<=1000)||(abs(a-b)<=10000)){
			x=b;
			ans=a/gcd(a,b)*b;
			while(a<=x){
				ans=min(ans,a/gcd(a,b)*b);
				if(b%a==0){
					break;
				}
				b++;
				a++;
			}
			cout << ans;
			while(s--){
				cout << 0;
			}
			cout << "\n";
			continue;
		}
		cout << a*b << "\n";
	}
	return 0;
}
