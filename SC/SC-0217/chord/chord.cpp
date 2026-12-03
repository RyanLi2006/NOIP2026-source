//chord
#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b,z,k,x,g;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b||a==1){
			cout<<b<<'\n';
			continue;
		}
		g=b-a;
		if(a>=g||(c>=16&&c<=18)){
			z=a/g,k=b/g;
			if(z*g<a) ++z;
			if(k*g<b) ++k;
			cout<<z*k*g<<'\n';
		}
		else{
			int ans=LLONG_MAX;
			for(int i=1;i<=g;++i){
				x=__gcd((a+i),(b+i));
				if(__gcd(x,g)!=1){
					ans=min(ans,((a+i)/x)*(b+i));
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}