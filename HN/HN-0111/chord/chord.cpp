#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
			cout<<a<<'\n';
			continue;
		}
        if(a<b) swap(a,b);
        long long d=a-b,ans=a/__gcd(a,b)*b;
        for(int i=1;i<=sqrt(d);i++){
			if(d%i==0){
				long long x=i-b%i;
				if(b%i==0) x=0;
				ans=min(ans,(b+x)/i*(a+x));
				x=d/i-b%(d/i);
				if(b%(d/i)==0) x=0;
				ans=min(ans,(b+x)/(d/i)*(a+x));
			}
		}
		cout<<ans<<'\n';
    }
    return 0;
}
