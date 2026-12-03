/*



*/
#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b)
			swap(a,b);
		int c=b-a,ans=a/__gcd(a,b)*b;
		for(int i=1;i*i<=c;i++){
			if(c%i)
				continue;
			int aa=i*(ceil(a*1.0/i)),bb=i*(ceil(b*1.0/i));
			ans=min(ans,aa/__gcd(aa,bb)*bb);
			i=c/i;
			aa=i*(ceil(a*1.0/i)),bb=i*(ceil(b*1.0/i));
			ans=min(ans,aa/__gcd(aa,bb)*bb);
			i=c/i;
		}
		cout<<ans<<'\n';
	}
	return 0;
}

