#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int maxn=5e5+5;
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>a>>b;
		if (a>b) swap(a,b);
		int p=b-a,res=a*b/__gcd(a,b);
		for (int i=1;i*i<=p;i++){
			if (p%i!=0) continue;
			int p1=i,p2=p/i,d1=((a-1)/p1+1)*p1-a,d2=((a-1)/p2+1)*p2-a;
			if (d1>0) res=min(res,(a+d1)*(b+d1)/p1);
			if (d2>0) res=min(res,(a+d2)*(b+d2)/p2);
		}cout<<res<<'\n';
	}return 0;
}
