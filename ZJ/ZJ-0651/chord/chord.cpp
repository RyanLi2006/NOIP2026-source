#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int INF=0x3f3f3f3f;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(b%a==0){
			cout<<b<<'\n';
			continue;
		}
		ll cha=b-a;
		ll ans=1LL*a*1LL*b;
		if(cha>a){
			for(int k=1;k*k<=cha;++k){
				if(cha%k==0 && cha/k-a>=0){
					ans=min(ans,1LL*(cha/k-a)+1LL*b);
				}
			}
			cout<<ans<<'\n';
		}
		else{
			int k=(a+cha-1)/cha;
			int ch=k*cha-a;
			ll now_a=a+ch;
			ll now_b=b+ch;
			cout<<1LL*now_a/__gcd(now_a,now_b)*now_b<<'\n';
		}
	}
	return 0;
}