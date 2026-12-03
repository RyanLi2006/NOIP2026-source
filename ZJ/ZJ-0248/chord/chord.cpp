#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1;
ll c,t,a,b;
void solve(){
    for(int i=sqrt(b-a);i>=1;i--){
        if((b-a)%i==0&&((b-a)/i)>=a){
            printf("%lld\n",(b-a)+(b-a)/i);
            return;
        }
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a>b)swap(a,b);
        if(a==b)printf("%lld\n",a);
        else{
            if(b%a==0)printf("%lld\n",b);
            else{
                if(b-a>a)
                	solve();
                else printf("%lld\n",a*b/__gcd(a,b));
            }
        }
    }
}