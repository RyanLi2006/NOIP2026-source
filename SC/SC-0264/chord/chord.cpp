#include<bits/stdc++.h>
#define ll long long 
using namespace std;
int C,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> C >> T;
	while(T--){
		ll a,b;
		cin >> a >> b;
		if(a>b) swap(a,b);
		ll tmp=b-a;
		if(__gcd(a,b)==tmp){
			cout << b*a/tmp << "\n";
			continue;
		}
		if(b%a==0){
			cout << b << "\n";
			continue;
		}
		if((b-a)==1){
			cout << a*b << "\n";
			continue;
		}
		if(tmp<=10000){
			if(tmp<a){
				a=(a/tmp+1)*tmp;
				b=(b/tmp+1)*tmp;
				cout << a*b/tmp << "\n";
				continue;
			}else{
				ll aa=(a/tmp+1)*tmp;
				ll bb=(b/tmp+1)*tmp;
				ll min1=aa*bb/__gcd(aa,bb);
				for(int x=1;x<=tmp;x++){
					min1=min(min1,(a+x)*(b+x)/__gcd(a+x,b+x));
				}
				cout << min1 << "\n";
				continue;
			}
		}
		if(16<=C&&C<=18){
			if(tmp<a){
				a=(a/tmp+1)*tmp;
			}else{
				a=tmp;
			}
			b=(b/tmp+1)*tmp;
			cout << a*b/tmp << "\n";
			continue;
		}
		if(tmp<a){
			a=(a/tmp+1)*tmp;
		}else{
			a=tmp;
		}
		b=(b/tmp+1)*tmp;
		cout << a*b/tmp << "\n";
	}
	return 0;
}