#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long Min(long long a,long long b) {
    if(a<b) return a;
    else return b;	
}
long long Gcd(long long a,long long b) {
    if(a%b==0) return b;
    else if(b%a==0) return a;
    else if(a==1ll||b==1ll) return 1ll;
    else return Gcd(b,a%b);	
}
int main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    scanf("%d %d",&c,&t);
    while(t--) {
	    scanf("%lld %lld",&a,&b);
	    if(a>b) swap(a,b);
	    if(a==b) {
			printf("%lld\n",a);
			continue;
		}
	    long long d=b-a;
	    long long ans=1e18;
	    for(long long i=1;i<=(long long)(sqrt(d))+10;i++) {
		    if(d%i==0) {
				long long C,D;
				if(a%i==0) C=a/i;
				else C=a/i+1;
				D=C+d/i;
				ans=min(ans,C*D*i/Gcd(C,D));
				if(a%(d/i)==0) C=a/(d/i);
				else C=a/(d/i)+1;
				D=C+i;
				ans=min(ans,C*D*(d/i)/Gcd(C,D));
			}	
		}
		printf("%lld\n",ans);
	}
    return 0;
}
