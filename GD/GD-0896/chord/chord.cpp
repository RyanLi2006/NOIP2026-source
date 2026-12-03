#include <cstdio>
#include <cstring>
#include <cmath>
#include <algorithm>
using namespace std;
typedef long long ll;

int c,t;
ll a,b;

int main () {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d %d",&c,&t);
	while (t--) {
		scanf("%lld %lld",&a,&b);
		ll Slcm=a*b/__gcd(a,b);
		if (a>b) swap(a,b);
		ll qc=b-a; ll x=qc-a; ll tmp=x;
		if (qc==0 || qc==a) printf("%lld\n",b);
		else {
			if (qc<a) {
				int cnt=a/qc;
				if (a>cnt*qc) ++cnt;
				printf("%lld\n",min(cnt*(cnt+1)*qc,Slcm));
			}
	 		else {
	 			while (x>0 && (b+x)%(a+x)==0) {
					if (qc%2==0 && qc>=a*2) qc/=2;
					else break;
					tmp=qc-a;
					if ((b+tmp)%(a+tmp)==0) x=tmp;
				} 
				if (b+x<Slcm && x>0 && (b+x)%(a+x)==0 ) printf("%lld\n",b+x);
				else printf("%lld\n",Slcm);	
			}
		}
	}
	return 0;
}
