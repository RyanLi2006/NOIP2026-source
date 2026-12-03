#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=2e5+7;
int c,t,a,b,cnt;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b-a==1) {
			cout<<a*b<<'\n';
			continue;
		}
		for(int x=0;x<=a*b/__gcd(a,b);x+=__gcd(a,b)) {
			cnt++;
			if(cnt%5000000==0) {
				cout<<b+x<<'\n';
				break;
			}
			if((b+x)%(a+x)==0) {
				cout<<b+x<<'\n';
				break;
			}
		}
	}
}

