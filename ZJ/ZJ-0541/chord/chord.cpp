#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int Answer;
inline int Get_Gcd(int aa,int bb) {
	if(bb==0)
		return aa;
	if(aa<bb)
		swap(aa,bb);
	return Get_Gcd(bb,aa%bb);
}
signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	int k,ta,tb,md;
	srand(time(0));
	while(t--) {
		cin>>a>>b;
//		cout<<Get_Gcd(a,b)<<endl;
		k=abs(a-b);
		Answer=1e18+1;
		if(k<=1e6) {
			for(register int i=0; i<=k; ++i) {
				ta=a+i;
				tb=b+i;
				Answer=min(Answer,ta*tb/Get_Gcd(ta,tb));
			}
		} else {
			md=k/2;
			for(register int i=0; i<=333333; ++i) {
				ta=a+i;
				tb=b+i;
				Answer=min(Answer,ta*tb/Get_Gcd(ta,tb));
			}
			for(register int i=md-166666; i<=md+166666; ++i) {
				ta=a+i;
				tb=b+i;
				Answer=min(Answer,ta*tb/Get_Gcd(ta,tb));
			}
			for(register int i=k-333333; i<=k; ++i) {
				ta=a+i;
				tb=b+i;
				Answer=min(Answer,ta*tb/Get_Gcd(ta,tb));
			}
		}
		cout<<Answer<<endl;
	}
	return 0;
}