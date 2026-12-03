#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
struct node{
    ll fight,weizhi;
    bool died,visited;
}dl[550000];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    while(t--){
        ll n,q;
        scanf("%lld %lld",&n,&q);
        for(ll i=1;i<=n;i++){
            cin>>dl[i].fight;
        }
        for(ll i=1;i<=n;i++){
            cin>>dl[i].weizhi;
        }
        while(q--){
            for(ll i=1;i<=n;i++){
                dl[i].died=dl[i].visited=0;
            }
            ll a,b,r,v=1,pos=1,d=1;
            scanf("%lld %lld %lld",&a,&b,&r);
            if(b>dl[n].weizhi){
                printf("%lld ",a);
                continue;
            }
            for(pos=1;pos<=n;pos++){
                if(dl[pos].weizhi>b){
                    r-=(dl[pos].weizhi-b);
                    b=dl[pos].weizhi;
                    break;
                }
            }
            if(r<0){
                printf("%lld ",a);
                continue;
            }
            //cout<<"r"<<r<<" b"<<b<<" pos"<<pos<<endl;
            if(dl[pos].fight>a){
                d=-d;
            }
            else{
                a+=dl[pos].fight;
                dl[pos].died=1;
            }
            while(r--){
                b+=d;
                if(b==dl[pos+d].weizhi){
                    pos+=d;
                    if(dl[pos].died==0){
                        if(dl[pos].fight>a){
                            d=-d;
                            if(dl[pos].visited){
                                break;
                            }
                            dl[pos].visited=1;
                        }
                        else{
                            a+=dl[pos].fight;
                            dl[pos].died=1;
                        }
                    }
                }
                //cout<<r<<" "<<a<<" "<<b<<endl;
            }
            printf("%lld ",a);
        }
        printf("\n");
    }
    return 0;
}
/*0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
