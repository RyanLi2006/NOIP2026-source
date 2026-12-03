#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int C,T;
const int ri=50000;
ll a,b,prim[ri],vis[ri],tot;

void init(int n){
	vis[1]=1;
	for(int i=2;i<=n;i++){
		if(!vis[i]) prim[++tot]=i;
		for(int j=1;i*prim[j]<=n;i++){
			vis[i*prim[j]]=1;
			if(i%prim[j]==0) break;
		}
	}
}

//void solve(){
//	scanf("%d%d",&a,&b);
//	if(a>b) swap(a,b);
//	if(a+1==b){
//	    printf("%lld\n",a*b);
//	    return;
//	}
//	ll ans=a*b/__gcd(a,b);
//	for(int x=a;x<=b;x++){
//		int i=x;
////		cout<<i<<endl;
//		if(a%i==b%i){
//			int x=i-a%i;
//			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
//		}
//	}
//	printf("%lld\n",ans);
//} 

void solve(){
//	scanf("%d%d",&a,&b);
	if(a>b) swap(a,b);
	if(a+1==b){
	    printf("%lld\n",a*b);
	    return;
	}
	ll ans=a*b/__gcd(a,b);
	ll base=b-a,x,miko=base;
	if(base!=0) x=base-a%base;
	ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
	for(int i=2;i<=base;i++){
		if(base%i==0){
			x=i-a%i;
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		} 
	}
	printf("%lld\n",ans);
} 

//void solve2(){
////	scanf("%d%d",&a,&b);
//	if(a+1==b){
//	    printf("%lld\n",a*b);
//	    return;
//	}
//	ll ans=a*b/__gcd(a,b);
//	ll base=b-a,x,miko=base;
//	if(base!=0) x=base-a%base;
//	ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
//	for(int i=2;i*i<=base;i++){
//		if(base%i==0){
//			base/=i;
//			x=base-a%base;
//			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
//		} 
//	}
//	printf("%lld\n",ans);
//} 

void solve2(){
//	scanf("%d%d",&a,&b);
	if(a+1==b){
	    printf("%lld\n",a*b);
	    return;
	}
	ll ans=a*b/__gcd(a,b);
	ll base=b-a,x,miko=base;
	if(base!=0) x=base-a%base;
	ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
	for(int i=2;i*i<=miko;i++){
		if(miko%i==0){
			int ba=base/i;
			x=ba-a%ba;
			ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		} 
	}
	printf("%lld\n",ans);
} 

int main(){
//	init(50000);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
		scanf("%d%d",&a,&b);
		if(a>b) swap(a,b);
		if(b-a>10000) solve2();
		else solve();
	}
	return 0;
} 
