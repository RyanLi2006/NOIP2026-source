#include<bits/stdc++.h>
#define ll long long
using namespace std;
int C,T,a,b;
int gcd(int a,int b){
	int tmp;
	while(b){
		tmp=a;
		a=b;
		b=tmp%b;
	}
	return a;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--){
	    scanf("%d%d",&a,&b);
	    if(a>b) swap(a,b);
	    if(b-a==1){
	      printf("%lld\n",(ll)a*b);
	      continue;
		}
		if(gcd(a,b)==1){
	      printf("%d\n",b);
	      continue;
		}
		bool ok=false;
		ll k;
		for(int x=1;x<=max(100000,b-a);++x){
			k=(ll)(a+x)*(b+x)/gcd(a+x,b+x);
			if(k<a*b){
			  ok=1;
			  printf("%lld\n",k);
			  break;
			}
		}
		if(!ok) printf("%lld\n",(ll)a*b);
    }
	return 0;
}
