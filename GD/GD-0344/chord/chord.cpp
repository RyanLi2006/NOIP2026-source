#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=100010;
int c,T,a,b,C,d[N],tot;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		C=a-b;tot=0;
		for(int i=1;i*i<=C;i++){
			if(C%i==0){
				if(C/i!=i) d[++tot]=C/i;
				d[++tot]=i;
			}
		}
		int ans=1ll*a*b/__gcd(a,b);
		for(int i=1;i<=tot;i++){
			int x=(b+d[i]-1)/d[i]*d[i]-b;
			ans=min(ans,1ll*(a+x)*(b+x)/__gcd(a+x,b+x));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
