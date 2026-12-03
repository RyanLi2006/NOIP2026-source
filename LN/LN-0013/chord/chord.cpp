#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
vector<long long>h;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(a<b)swap(a,b);
        long long c=a-b;
        h.clear();
        for(long long i=1;i*i<=c;i++){
            if(c%i==0){
                h.push_back(i);
                if(i!=c/i){
                    h.push_back(c/i);
                }
            }
        }long long mi=a*b/__gcd(a,b);
        for(auto i:h){
            long long pl=a/i*i;
            if(pl<a)pl+=i;
            pl-=a;
            mi=min(mi,(a+pl)*(b+pl)/__gcd(a+pl,b+pl));
        }printf("%lld\n",mi);
    }

    return 0;
}
