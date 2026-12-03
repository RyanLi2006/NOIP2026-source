#include <bits/stdc++.h>
using namespace std;
#define int long long

int c,t,a,b,ans,d;

int g(int xh,int yh){
	if(yh==0)
		return xh;
	return g(yh,xh%yh);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a<b)swap(a,b);
		if(a%b==0){
			cout << a << "\n";
			continue;
		}
		c = a-b;
		d = a%c;
//		cout << c << " "<<d << "\n";
		if(a%c!=0&&b%c!=0){
			if(c/b>=2){
				if(c%(c/b)==0){
					c = c/(c/b);
				}
			}
			b = b + c - d;
			a = a + c - d;
		}else{
			cout << a*b/c << "\n";
			continue;
		}
//		cout << a << ' ' << b <<' ' <<  g(a,b) <<" \n";
		cout << a*b/g(a,b) << "\n";
	}
	return 0;
}
