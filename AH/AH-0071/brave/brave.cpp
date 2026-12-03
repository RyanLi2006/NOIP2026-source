#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<cmath>
#include<map>
using namespace std;
int c,t;
long long n,q;
struct node{
    long long ba;
    long long xi;
}a[500005];
bool cmp(node x,node y){
    return x.xi<y.xi;
}
bool vis[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i].ba);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i].xi);
        }
        sort(a+1,a+1+n,cmp);
        while(q--){
            memset(vis,0,sizeof(vis));
            long long b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            int lf=n,rf=n+1;
            bool d=1;
            for(int i=1;i<=n;i++){
                if(a[i].xi>=y){
                    lf=i-1;
                    rf=i;
                    break;
                }
            }
            while(r){
                if(d==1){
                    if(y>=a[n].xi) break;
                    if(a[rf].xi-y<=r){
                        r-=(a[rf].xi-y);
                        if(a[rf].ba<=b){
                            b+=a[rf].ba;
                            y=a[rf].xi;
                            rf=rf+1;
                        }else{
                            if(vis[rf]) break;
                            d=0;
                            y=a[rf].xi;
                            vis[rf]=true;
                        }
                    }else{
                        break;
                    }
                }else{
                    if(y<=a[1].xi) break;
                    if(y-a[lf].xi<=r){
                        r-=(y-a[lf].xi);
                        if(a[lf].ba<=b){
                            b+=a[lf].ba;
                            y=a[lf].xi;
                            lf=lf-1;
                        }else{
                            if(vis[lf]) break;
                            d=1;
                            y=a[lf].xi;
                            vis[rf]=true;
                        }
                    }else{
                        break;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
