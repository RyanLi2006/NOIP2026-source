#include<bits/stdc++.h>
using namespace std;
int c,t,a,b;
int gcd(int x,int y){
    if(x==0) return y;
    return gcd(y%x,x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&a,&b);
        if(a>b) swap(a,b);
        long long ans=1e18;
        if(c>=16){
	        if(a%(b-a)==0){
			    printf("%lld\n",1ll*a*b/(b-a));
			    continue;
			}
			int x=1ll*(a/(b-a)+1)*(b-a)-a;
			printf("%lld\n",min(1ll*a*b,1ll*(a+x)*(b+x)/(b-a)));
			continue;
	    }
        for(int i=0;i<=b-a;i++)
            ans=min(ans,1ll*(a+i)*(b+i)/gcd(a+i,b+i));
        printf("%lld\n",ans);       
    }
    return 0;
}
