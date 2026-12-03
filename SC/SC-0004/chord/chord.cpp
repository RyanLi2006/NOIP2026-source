#include<bits/stdc++.h>
using namespace std;

void solve(){
    int a,b;
    scanf("%d%d",&a,&b);
    vector<int> res;
    if(a>b) swap(a,b);
    if(a==b){
        printf("%d\n",a);
        return;
    }
    int lim=b-a;
    long long mn=0x3f3f3f3f3f3f3f3f;
    for(int i=1;i*i<=lim;i++){
        if(lim%i==0){
            res.push_back(i);
            if(i*i!=lim) res.push_back(lim/i);
        }
    }
    for(int k:res){
        int p=((a-1)/k+1)*k,q=((b-1)/k+1)*k;
        mn=min(mn,1ll*p*q/__gcd(p,q));
    }
    printf("%lld\n",mn);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--){
        solve();
    }
}