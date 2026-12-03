#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int a,b;
inline int gcd(int a,int b) {return !b?a:gcd(b,a%b);}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int ID,T; cin>>ID>>T;
	while (T--) {
		cin>>a>>b;
		if (a<b) swap(a,b);
		int k=a-b; ll res=1ll*a*b/gcd(a,b);
		for (int d=1,x;1ll*d*d<=k;d++) {
			if (k%d==0) {
				x=((b+d-1)/d)*d-b,res=min(res,1ll*(a+x)*(b+x)/gcd(a+x,b+x));
				x=((b+(k/d)-1)/(k/d))*(k/d)-b,res=min(res,1ll*(a+x)*(b+x)/gcd(a+x,b+x));
			}
		}
		cout<<res<<"\n";
	}
	return 0;
}