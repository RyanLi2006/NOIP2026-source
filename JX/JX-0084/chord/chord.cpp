#include<iostream>
#include<queue>
using namespace std;
typedef long long ll;
const int M = 1e5 + 10;
int p[M],cnt=0;
bool isp[M];
void eular(int n){
    for(int i=2;i<=n;i++){
        if(!isp[i]) p[++cnt] = i;
        for(int j=1;j<=cnt&&p[j]*i<=n;j++){
            isp[p[j]*i] = 1;
            if(i%p[j]==0) break;
        }
    }
}
int maxp(int x){
    for(int i=1;i<=cnt&&p[i]*p[i]<=x;i++){
        if(x%p[i]==0)return p[i];
    }
    return x;
}
ll gcd(ll a,ll b){
    return b?gcd(b,a%b):a;
}
int main(){
    //eular(1e5);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int id,t;
    scanf("%d %d",&id,&t);
    while(t--){
        ll a,b;
        ll ans = 0;
        scanf("%lld %lld",&a,&b);
        if(a>b)swap(a,b);
        ll c = b-a;
        if(a*2>=b){
            ans = a/gcd(a,b)*b;
            if(c>=2&&id<=9){
                for(int x = 0;x<=b;x++){
                    ans = min(ans,(a+x)/gcd(a+x,b+x)*(b+x));
                }
            }
        }else{/*
            for(int x = 0;x<=b;x++){
                if((b+x)%(a+x)==0){
                    ans = (a+x)/gcd(a+x,b+x)*(b+x);
                    break;
                }
            }*/
            for(int k = b/a;k>1;k--){
                if((c)%(k-1)==0){
                    int x = (b-a*k)/(k-1);
                    ans = (a+x)/gcd(a+x,b+x)*(b+x);
                    break;
                }
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
