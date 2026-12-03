#include<bits/stdc++.h>
#define pll pair<long long,long long>
using namespace std;
const long long maxn=5e5+7,V=1e9+7,inf=1e18+7;
long long a,b,p,x,k,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		ans=inf;
		if(C<=9){
			long long lim=2000;
			for(long long i=0;i<=lim;i++){
				ans=min(ans,(((b+i)/__gcd(a+i,b+i)*(a+i))));
			}
			cout<<ans<<'\n';
			continue;
		}
		else if(10<=C&&C<=12){
			cout<<min((((b+0)/__gcd(a+0,b+0)*(a+0))),(((b+1)/__gcd(a+1,b+1)*(a+1))))<<'\n';
			continue;
		}
		else if(13<=C&&C<=15){
			long long lim=(abs(b-a))*2;
			for(long long i=0;i<=lim;i++){
				ans=min(ans,(((b+i)/__gcd(a+i,b+i)*(a+i))));
			}
			cout<<ans<<'\n';
			continue;
		}
		else if(16<=C&&C<=18){
			p=(b-a);
			x=a;
			k=p-x;
			cout<<(((x+p+k)/__gcd(x+p+k,x+k)*(x+k)))<<'\n';
		}
	}
	return 0;
}
