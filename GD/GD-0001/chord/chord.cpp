#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
void work() {
	cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==b) return cout<<a<<"\n",void();
	int dif=b-a,x;
	if(dif<a) {
		x=dif-a%dif;
		if(x==dif) x=0;
	} else {
		x=dif-a;
		for(int i=1; i*i<=dif; i++) if(dif%i==0) {
			if(i>=a) x=min(x,i-a);
			if(dif/i>=a) x=min(x,dif/i-a);
		}
	}
	a+=x,b+=x;
	cout<<a*b/__gcd(a,b)<<"\n";
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	int cid,T;
	cin>>cid>>T;
	while(T--) work();
	return 0;
}
