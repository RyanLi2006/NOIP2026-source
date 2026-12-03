#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int C,T;scanf("%lld%lld",&C,&T);
	while(T--){
        scanf("%lld%lld",&a,&b);
        if(a<b) swap(a,b);
        int c=a-b,ans=1e18;
        if(c==0){
        	printf("%lld\n",a);
        	continue;
		}
        for(int i=1;i*i<=c;i++){
            if(c%i==0){
                int aa=(a+i-1)/i*i,bb=(b+i-1)/i*i;
                ans=min(ans,aa*bb/i);
                i=c/i;
                aa=(a+i-1)/i*i,bb=(b+i-1)/i*i;
                ans=min(ans,aa*bb/i);
                i=c/i;
            }
        }
        printf("%lld\n",ans);
	}
	return 0;
}
