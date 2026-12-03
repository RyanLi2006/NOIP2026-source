#include <limits.h>
#include <cstdio>
int gcd(int a,int b){
    if(!b) return a;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
	int a,b;
	scanf("%d%d",&a,&b);
#define minnum(x) ((x-(b%x))%x)
#define givans(x) (1ll*(a+x)*(b+x)/gcd(a+x,b+x))
	int l=(a>b?a-b:b-a);
	long long ans=givans(0);
	for(int i=1;i*i<=l;i++){
	    if(l%i) continue;
	    int x=minnum(i);
	    long long gans=givans(x);
	    // fprintf(stderr,"%d %d %lld\n",i,x,gans);
	    if(gans<ans) ans=gans;
	    x=minnum((l/i));
	    gans=givans((x));
	    // fprintf(stderr,"%d %d %lld\n",l/i,x,gans);
	    if(gans<ans) ans=gans;
	}
	printf("%lld\n",ans);
    }
}
