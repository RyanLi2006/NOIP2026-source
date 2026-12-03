#include<bits/stdc++.h>
using namespace std;bool Mbe;
namespace MAOJUN{

typedef long long ll;
typedef vector<int> vi;
#define eb emplace_back

inline vi frac(int x){
	vi d;
	for(int i=1;i*i<=x;i++)if(x%i==0)
		d.eb(i),d.eb(x/i);
	return d;
}
inline ll slv(){
	int a,b;
	scanf("%d%d",&a,&b);
	if(a==b)return a;
	vi d=frac(abs(a-b));
	ll As=LLONG_MAX;
	for(int g:d){
		int x=(g-a%g)%g;
		As=min(As,(ll)(a+x)*(b+x)/g);
	}
	return As;
}
inline void main(){int T;scanf("%*d%d",&T);while(T--)printf("%lld\n",slv());}

}bool Med;int main(){
#ifdef IO
	freopen("A/hack.in","r",stdin);
	freopen(".out","w",stdout);
#endif
#ifdef TM
	atexit([]{fprintf(stderr,"%.lfms\n%lfMB\n",clock()*1000./CLOCKS_PER_SEC,(&Mbe-&Med)/1024./1024);});
#else
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
#endif
	MAOJUN::main();
	return 0;
}