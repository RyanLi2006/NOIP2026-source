#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;

int gcd(int x,int y){
	return x%y == 0 ? y : gcd(y,x%y);
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	if(10<=c && c<=12){
		while(t--){
			int a,b;
			cin >> a >> b;
			cout << a*b << "\n";
		}
	} 
	else if(16<=c && c<=18){
		while(t--){
			int a,b,x;
			cin >> a >> b;
			if(a>b){
				swap(a,b);
			}
			if(a <= b-a){
				x = b-2*a;
				cout << (a+x)*(b+x)/(b-a) << "\n";
			}
			else{//a > b-a
				int k = a%(b-a) == 0 ? a/(b-a) : (a/(b-a)+1);
				x = k*(b-a)-a;
				cout << (a+x)*(b+x)/(b-a) << "\n";
			}
		}
	}
	else{//±©Á¦Í¨½â 
		while(t--){
			int a,b;
			cin >> a >> b;
			if(a > b) swap(a,b);
			int x = 0,lim = a*b/gcd(a,b);
			int ans = lim;
			while(b+x<=lim){
				int res = (a+x)*(b+x)/gcd(a+x,b+x);
				ans = min(ans,res);
				x++;
			}
			cout << ans << "\n";
		}
	}
	return 0; 
} 

