#include<bits/stdc++.h>
#define ll long long
#define N 200009
using namespace std;
ll xu[N];
void solve(){
	ll a,b,cnt=0;
	scanf("%lld%lld",&a,&b);
	if(a==b){
		printf("%lld\n",a);
		return;
	}
	if(a>b)swap(a,b);
	ll s=b-a,sq=sqrt(s);
	for(ll i=1;i<=sq;i++)
		if(s%i==0){
			xu[++cnt]=i;
			xu[++cnt]=s/i;				
		}
	ll ans=a*b;
	for(ll i=1;i<=cnt;i++){
		ll now=xu[i];
		ll mnx=a/now*now;
		if(mnx<a)mnx+=now;
		mnx-=a;
		ll A=a+mnx,B=b+mnx;
		A/=now;
		if(A*B<ans)ans=A*B;
	}
	printf("%lld\n",ans);
}
int main(){
//	freopen("chord6.in","r",stdin);
//	freopen("ans.out","w",stdout);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)solve();
	return 0;
} 
