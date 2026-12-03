#include<bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a,int b){
    if(b == 0){
        return a;
    }
    return gcd(b,a % b);
}
int cnt,pr[123123];
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
    int a,b,c,t,ans,del,tmp,tep,lmp;
    scanf("%lld%lld",&c,&t);
   // c = 17;
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(c >= 16 && c <= 18){
			if(a < b)swap(a,b);
			if(a == b)printf("%lld\n",a);
			else{
				ans = a * b / gcd(a,b);
				del = a - b;
				tmp = (int)((a) / del) + 1;
				tep = (int)((b) / del) + 1;
				lmp = tmp * del * tep * del / gcd(tmp * del,tep * del);
				cout<<min(lmp,ans)<<endl;
            }
		}else if(10 <= c && c <= 12){
			cout<<a * b<<endl;
		}else{
			if(a < b)swap(a,b);
			if(a == b){
				printf("%lld\n",a);
			}else{
				ans = a * b / gcd(a,b);
				del = a - b;
				tmp = (int)((a) / del) + 1;
				tep = (int)((b) / del) + 1;
				lmp = tmp * del * tep * del / gcd(tmp * del,tep * del);
				ans = min(ans,lmp);
				for(int i = 1;i * 2 <= del;i++){
					if(del % i == 0){
						for(int k = a / i;k <= del;k++){
							int v = k - del/i;
							lmp = k / gcd(k,v) * v * i;
							if(lmp > a)ans = min(ans,lmp);
						}
					}
				}
				printf("%lld\n",ans);
			}
		}
    }
    return 0;
}
