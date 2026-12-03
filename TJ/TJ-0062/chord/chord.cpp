#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c,t;
ll a,b,res;

ll gcd(ll a,ll b){
	if (b%a==0) return a;
	return gcd(b%a,a);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ll s,d,tmp,at,bt;
	scanf("%d %d",&c,&t);
	for (int x=1;x<=t;x++){
		scanf("%lld %lld",&a,&b);
		if (a>b) swap(a,b);
		if (10<=c && c<=12) printf("%lld\n",a*b);
		else{
			d=b-a,res=a*b/gcd(a,b);
			for (int k=1;k*k<=d;k++){
				if (d%k) continue;
				at=k*(a/k+1),bt=at+d;
				res=min(res,at*bt/gcd(at,bt));
				//printf("%d %d,%d\n",at,bt,at*bt/gcd(at,bt));
				
				tmp=k,k=d/k;
				at=k*(a/k+1),bt=at+d;
				res=min(res,at*bt/gcd(at,bt));
				//printf("%d %d,%d\n",at,bt,at*bt/gcd(at,bt));
				k=tmp;
			}
			printf("%lld\n",res);
		}
	}
	
	return 0;
} 

