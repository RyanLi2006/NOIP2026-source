#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,q;
ll a[500001],x[500001];
ll b,y,r;
ll check(ll e){
    if(x[e]>=y){
        return 1;
    }else{
        return 0;
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        for(int i=1;i<=q;i++){
            scanf("%lld%lld%lld",&b,&y,&r);
            ll l1=1,r1=n,u=-1,flag=0,u1=0;
            while(l1<=r1){
                ll mid=(l1+r1)/2;
                if(check(mid)){
                    r1=mid-1;
                    u=mid;
                    flag++;
                }else{
                    l1=mid+1;
                }
            }
            u1=u-1;
            //cout<<"ojk:"<<u<<" "<<u1<<" "<<a[u]<<" "<<a[u1]<<endl;
            if(!flag||(u<=n&&u1>=1&&a[u]>b&&a[u1]>b)){
                printf("%lld ",b);
                continue;
            }
            flag=1;

            while(flag>0){
                if(r==0||(u<=n&&u1>=1&&a[u]>b&&a[u1]>b)){
                    flag=0;
                    break;
                }
                if(flag==1){
                    if(u>n){
                        flag=0;
                        break;
                    }
                    ll w=x[u]-y;
                    //cout<<"wr:"<<w<<endl;
                    if(w<=r){
                        r-=w;
                        y=x[u];
                        if(a[u]>b){
                           flag=2;
                        }else{
                            b+=a[u];
                            u++;
                        }
                    }else{
                        r=0;
                        break;
                    }
                }else if(flag==2){
                    if(u1<1){
                        flag=0;
                        break;
                    }
                    ll w=y-x[u1];
                    if(w<=r){
                        r-=w;
                        y=x[u1];
                        if(a[u1]>b){
                           flag=1;
                        }else{
                            b+=a[u1];
                            u1--;
                        }
                    }else{
                        r=0;
                        break;
                    }
                }
                //cout<<"wfe:"<<b<<" "<<y<<" "<<r<<endl;
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
