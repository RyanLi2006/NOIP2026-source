#include<bits/stdc++.h>
using namespace std;
const int maxn =1e5+5;
long long c,n,q,T,a_max;
long long x[maxn],a[maxn],flag[maxn];
int place(int p){
    int l=1,r=n;
    while(l<r){
        long long mid=(l+r)>>1;
        if(x[mid] >= p){
            r=mid;
        }
        else{
            l=mid+1;
        }
    }
    return l;
}
void slove(long long b,long long y,long long r){
    memset(flag,0,sizeof(flag));
    if(y > x[n]) {
            printf("%lld ",b);
            return ;
        }
    long long now = y;
    long long to = 0;
    long long f=0;
    long long defeat =-1;
    long long bnow = b;
    long long next = place(y);
   // printf("%d",next);
    while(r > 0){
        long long far = abs(x[next] - now);
        if(far > r || next>n ||next < 1){
            break;
        }
        r = r - far;
        now = x[next];
        //cout<<"n "<<next<<endl;
        if(bnow >= a[next] && to == 0 ){
                //cout<<2;
            bnow += a[next];
            flag[next] = 1;
            next ++;
            f = 0;
        }
        else if(bnow >= a[next] && to == 1){
                //cout<<3;
            bnow += a[next];

            flag[next] = 1;
            next --;
            f = 0;

        }
        else{
            //cout<<4;
            if(f == 1 || bnow < defeat) break;
            defeat = a[next];

            if(to == 0){
                to = 1;
                next=next-1;
                while(flag[next] == 1 && next > 0){
                    next--;
                }
            }
            else{
                to = 0;
                next =next+1;
                while(flag[next] == 1 ){
                    next++;
                }
            }
            f=1;
        }
    }
    printf("%lld ",bnow);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
            }
        for(int i=1;i<=q;i++){
                long long b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
                slove(b,y,r);
            }
        printf("\n");

        }


    return 0;

}

