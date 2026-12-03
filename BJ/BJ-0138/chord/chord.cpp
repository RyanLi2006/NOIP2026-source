#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
void solve(){
    ll a,b;
    scanf("%lld%lld",&a,&b);
    if(a==b){
		printf("%lld\n",a);
		return;
	}
    if(a<b)swap(a,b);
    ll k=a-b,x=0;
    ll tmp=k;
    if(tmp<b){
		ll x=(tmp-b%tmp)%tmp;
		printf("%lld\n",(a+x)*(b+x)/__gcd(a+x,b+x));
		return;
	}
    for(int i=1;i*i<=tmp;i++){
		if(tmp%i==0){
			if(i>=b){
				x=i-b;
				break;
			}
			if(tmp/i>=b)x=tmp/i-b;
		}
	}
	printf("%lld\n",a+x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--)solve();
    return 0;
}
