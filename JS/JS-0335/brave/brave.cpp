#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int L[50004],R[50004],x[50004],lr,rl;
int nedb[500005];
int sum[500005];
void solve(){
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
    for(int i=1;i<=n;i++){
        scanf("%lld",&L[i]);
    }
    L[0]=-1e18;
    L[n+1]=1e18;
    for(int i=1;i<=q;i++){
        int b,y,j;
        scanf("%lld%lld%lld",&b,&y,&j);
        int l=0,r=n+1,mid;
        while(l<r){
            mid=l+r>>1;
            if(L[mid]>y)r=mid;
            else l=mid+1;
        }
        lr=r-1;
        rl=r;
        bool fl=1;
        int sum=0;
        bool nor=0,nol=0;
        do{
            if(fl){
                if(rl<=n&&((sum+L[rl]-y)<=j)&&(x[rl]<=b)){
                    sum+=L[rl]-y;
                    y=L[rl];
                    b+=x[rl];
                    nor=nol=0;
                    rl++;
                }
                else if(rl>n){
                    break;
                }
                else if((sum+L[rl]-y)>j){
                    break;
                }
                else{
                    fl=!fl;
                    sum+=L[rl]-y;
                    y=L[rl];
                    nor=1;
                }
            }
            else{
                if(lr&&((sum+y-L[lr])<=j)&&(x[lr]<=b)){
                    sum+=y-L[lr];
                    y=L[lr];
                    b+=x[lr];
                    nol=nor=0;
                    lr--;
                }
                else if(lr<1){
                    break;
                }
                else if((sum+y-L[lr])>j){
                    break;
                }
                else{
                    fl=!fl;
                    sum+=y-L[lr];
                    y=L[lr];
                    nol=1;
                }
            }
        }while((!(nor&&nol))&&(sum<j));
        printf("%lld ",b);
    }
    printf("\n");
    return ;
}
void solve2(){
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%lld",&x[i]);
    }
    nedb[0]=0;
    sum[0]=0;
    for(int i=1;i<=n;i++){
        scanf("%lld",&L[i]);
        sum[i]=sum[i-1]+x[i];
        nedb[i]=max(nedb[i-1],x[i]-sum[i-1]);
    }
    for(int i=1;i<=q;i++){
        int b,y,j;
        scanf("%lld%lld%lld",&b,&y,&j);
        int l=1,r=n+1,mid;
        while(l<r){
            mid=l+r>>1;
            if(L[mid]-y>j||nedb[mid]>b)r=mid;
            else l=mid+1;
        }
        printf("%lld ",b+sum[l-1]);
    }
    printf("\n");
    return ;
}
void solve3(){
    return ;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int T,c;
    scanf("%lld%lld",&c,&T);
    if(c<=14||c>17)
        while(T--)
            solve();
    else if(c<=17)
        while(T--)
            solve2();
    return 0;
}