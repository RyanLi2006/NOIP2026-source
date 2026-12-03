#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll c,t,n,q,b,y,r;
//struct p{
//    ll id,li;
//    bool v;
//    bool operator<(const p &other)const{
//        if()
//    }
//}m;
vector<ll> s,z;//z坐标
int main(){
    //freopen("brave.in","r",stdin);
    //freopen("brave.out", "w", stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(int i=0; i<n; i++){
            ll x;
            scanf("%lld",&x);
            s.push_back(x);
        }
        for(int i=0; i<n; i++){
            ll x;
            scanf("%lld",&x);
            x--;//保证坐标和下标一致
            z.push_back(x);
        }
        ll x=q;
        while(x--){
            scanf("%lld%lld%lld",&b,&y,&r);
            y--;
            ll le=y,ri=y,fang=1;
            ll r1=n-1,l1=0,mi=(r1+l1)/2;
            while(r1>=l1){
                if(z[mi]>y&&z[mi-1]<y)break;
                else if(z[mi]<y){
                    l1=mi;
                    mi=(r1+l1)/2;
                }else if(z[mi-1]>y){
                    r1=mi;
                    mi=(r1+l1)/2;
                }
            }
            while(r>0){
                if(fang==1){
                    if(b>=s[mi]){
                        r-=(z[mi]-y);
                        b+=s[mi];
                        ri=mi+1;
                        mi++;
                    }else{

                        fang=0;
                    }
                }else{
                    if()
                }
            }
        }
    }
    return 0;
}
