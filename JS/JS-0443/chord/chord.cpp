#include<bits/stdc++.h>
using namespace std;

typedef long long LL;
int c,T;
LL a,b;
vector<int> v;

LL get(LL x,LL y){
    int g = __gcd(x,y);
    return 1LL * x * y / g;
}

bool is_prime(int x){
    for(int i = 2;i * i <= x;i++){
        if(x % i == 0) return 0;
    }
    return 1;
}

int divide(int x){
    for(int i = 1;i * i <= x;i++){
        if(x % i == 0){
            v.push_back(i);
            v.push_back(x / i);
        }
    }
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    scanf("%d%d",&c,&T);
    while(T--){
            v.clear();
        scanf("%lld%lld",&a,&b);
        LL ans = get(a,b);
        if(a - b == 1 || b - a == 1){
            printf("%lld\n",ans);
            continue;
        }
        if(a == b){
            printf("%lld\n",a);
            continue;
        }

        int k = max(a - b,b - a);
        divide(k);
        for(auto m:v){
            int t = m - (a %  m);
            ans = min(ans,get(a + 1LL * t,b + 1LL * t));
        }
        printf("%lld\n",ans);
    }

    return 0;
}
