#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,x,y,p;
vector<int> v;
int calc(int val){
    return val*(val+p)/__gcd(val,val+p);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%*d %lld",&t);
    while(t--){
        scanf("%lld %lld",&x,&y);
        if(x>y){
            swap(x,y);
        }
        p=y-x;
        if(p==0){
            printf("%lld\n",x);
            continue;
        }
        if(x>=p){
            printf("%lld\n",calc(((x-1)/p+1)*p));
        }
        else{
            v.clear();
            for(int i=1;i*i<=p;i++){
                if(p%i==0){
                    v.emplace_back(i);
                    v.emplace_back(p/i);
                }
            }
            sort(v.begin(),v.end());
            printf("%lld\n",calc(*lower_bound(v.begin(),v.end(),x)));
        }
    }
    return 0;
}
