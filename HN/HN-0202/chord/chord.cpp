#include<bits/stdc++.h>
using namespace std;
#define ll long long
int t,c,aa[15],bb[15],ans[25],cnt1,cnt2;
ll gcd(ll x,ll y){
    if(y==0) return x;
    return gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        ll a,b;
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        if(b-a==1){
			memset(aa,0,sizeof(aa));
			memset(bb,0,sizeof(bb));
			memset(ans,0,sizeof(ans));
			cnt1=cnt2=0;
			while(a>0){
				aa[cnt1++]=a%10;
				a/=10;
			}
			while(b>0){
				bb[cnt2++]=b%10;
				b/=10;
			}
			for(int i=0;i<cnt1;i++){
				for(int j=0;j<cnt2;j++){
					ans[i+j]+=((aa[i]*bb[j])%10);
					ans[i+j+1]+=(aa[i]*bb[j]/10);
				}
			}
			for(int i=0;i<cnt1+cnt2;i++){
				ans[i+1]+=(ans[i]/10);
				ans[i]%=10;
			}
			int len;
			for(int i=cnt1+cnt2;i>=0;i--){ 
				if(ans[i]>0){ 
					len=i;
					break;
				}
			}
			for(int i=len;i>=0;i--) printf("%d",ans[i]);
			printf("\n");
			continue;
		}else if(b>=1e8){
			ll cf=b-a;
			a=a+cf-a%cf;
			b=b+cf-b%cf;
			printf("%lld\n",a*b/cf);
			continue;
		}
        ll ans=b*a,m=gcd(b,a);
        ans/=m;
        for(ll i=b+1;i<=ans;i++){
            ll j=i-b+a;
            ll now=i*j/gcd(i,j);
            if(ans>now) ans=now;
        }
        printf("%lld\n",ans);
    }
    return 0;
}
