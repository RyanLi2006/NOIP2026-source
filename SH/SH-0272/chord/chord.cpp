#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MAXN=1e3+10;

int c,T;
int a,b;

signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--) {
		cin>>a>>b;
		if(a>b) swap(a,b);//a<=b
		int d=b-a;
		if(d==0) {
			cout<<a<<endl;
			continue;
		}
		int ans=a*b/__gcd(a,b);
		for(register int i=1;i*i<=d;i++) {
			if(d%i==0) {
				int x,y,j,tmp,temp;
				x=i-a%i;
				tmp=(a+x)*(b+x)/__gcd(a+x,b+x);
				j=d/i; y=j-a%j;
				temp=(a+y)*(b+y)/__gcd(a+y,b+y);
				if(ans>tmp) ans=tmp;
				if(ans>temp) ans=temp;
			}
		}
		cout<<ans<<endl;
	}
	return 0;
}
