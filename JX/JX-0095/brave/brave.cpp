#include<bits/stdc++.h>
using namespace std;
const int N=600008;
int c,t,nxt[N],lst[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        int n,q,a[N],x[N];
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&x[i]);
        }
        while(q--){
            int y;
            long long b,r;
            scanf("%lld%d%lld",&b,&y,&r);
            int site=0,flag=0;
            for(int i=1;i<=n;i++){
                lst[i]=i-1;
                nxt[i]=i+1;
            }
            for(int i=1;i<=n;i++){
                if(x[i]>y){
                    site=i;
                    break;
                }
            }
            if(site==0){
                printf("%lld ",b);
                continue;
            }
            int cnt=0;
            while(r>0){
                if(cnt>n) break;
                if(flag==0){
                    r-=(x[site]-y);
                    y=x[site];
                    if(r<0) break;
                    if(a[site]>b){
                        cnt++;
                        flag=1;
                        site=lst[site];
                        if(site==0) break;
                    }
                    else{
                        b+=a[site];
                        lst[nxt[site]]=lst[site];
                        nxt[lst[site]]=nxt[site];
                        site=nxt[site];
                        if(site==n+1) break;
                    }
                }
                else{
                    r-=(y-x[site]);
                    y=x[site];
                    if(r<0) break;
                    if(a[site]>b){
                        cnt++;
                        flag=0;
                        site=nxt[site];
                        if(site==n+1) break;
                    }
                    else{
                        b+=a[site];
                        lst[nxt[site]]=lst[site];
                        nxt[lst[site]]=nxt[site];
                        site=lst[site];
                        if(site==0) break;
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }

   return 0;
}
