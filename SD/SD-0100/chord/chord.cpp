#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,T; 
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int a,b,ans=2e18;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a>b) swap(a,b);
		int aa=b-a,tmp=0,add=0,ii=0;
		for(int i=1;i*i<=aa;i++){
			if(aa%i==0){
				tmp=ceil(a*1.0/i)*i;
				add=tmp-a;
				ans=min(ans,(a+add)/__gcd(a+add,b+add)*(b+add));
				ii=aa/i;
				tmp=ceil(a*1.0/ii)*ii;
				add=tmp-a;
				ans=min(ans,(a+add)/__gcd(a+add,b+add)*(b+add));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
} 
