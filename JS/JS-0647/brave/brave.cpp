#include<bits/stdc++.h>
#define int long long
using namespace std;
int id,T,n,q,pos[500005],a[500005],mx[500005],sum[500005];
void solve(){
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++)scanf("%lld",&pos[i]);
    while(q--){
        int d,p,t,dir=1;
        scanf("%lld%lld%lld",&d,&p,&t);
        int r=upper_bound(pos+1,pos+n+1,p)-pos;
        int l=r-1;
        while(t>0){
            //cout<<l<<" "<<r<<endl;
            if(a[r]>d&&a[l]>d||(dir==1&&r==n+1)||(dir==-1&&l==0))break;
            if(dir==1){
                if(t<pos[r]-p)break;
                t-=pos[r]-p;
                p=pos[r];
                if(d<a[r])dir=-1;
                else{
                    d+=a[r];
                    r++;
                }
            }
            else{
                if(t<p-pos[l])break;
                t-=p-pos[l];
                p=pos[l];
                if(d<a[l])dir=1;
                else{
                    d+=a[l];
                    l--;
                }
            }
        }
        if(q!=0)
        printf("%lld ",d);
        else
        printf("%lld",d);
    }
    //if(T!=1)
    printf("\n");
}
void solve2(){
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++)scanf("%lld",&pos[i]);
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i];
        mx[i]=max(mx[i-1],a[i]-sum[i-1]);
    }
    while(q--){
        int d,p,t,dir=1;
        scanf("%lld%lld%lld",&d,&p,&t);
        int dr=upper_bound(mx+1,mx+n+1,d)-mx-1;
        int pr=upper_bound(pos+1,pos+n+1,p+t)-pos-1;
        if(q!=0)printf("%lld ",d+sum[min(pr,dr)]);
        else printf("%lld",d+sum[min(pr,dr)]);
    }
    printf("\n");
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&id,&T);
    if(15<=id&&id<=17){
        while(T--)solve2();
    }
    while(T--)solve();
    return 0;
}
