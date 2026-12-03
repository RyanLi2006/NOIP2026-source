#include<bits/stdc++.h>
using namespace std;
int C,T;
int n,q,lg[500100];
long long a[500100],x[500100],pre[500100],suf[500100];
long long sr[21][500100],sl[21][500100];
inline long long gtmaxr(int l,int r){
    int gl=lg[r-l];
    return max(sr[gl][l],sr[gl][r-(1<<gl)+1]);
}
inline long long gtmaxl(int l,int r){
    int gl=lg[r-l];
    return max(sl[gl][l],sl[gl][r-(1<<gl)+1]);
}
inline void solve(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        pre[i]=pre[i-1]+a[i];
        sr[0][i]=a[i]-pre[i-1];
    }
    suf[n+1]=0;
    for(int i=n;i>=1;i--){
        suf[i]=suf[i+1]+a[i];
        sl[0][i]=a[i]-suf[i+1];
    }
    for(int i=1;i<=20;i++)
        for(int j=1;j+(1<<i)-1<=n;j++)
            sr[i][j]=max(sr[i-1][j],sr[i-1][j+(1<<i-1)]);
    for(int i=1;i<=20;i++)
        for(int j=1;j+(1<<i)-1<=n;j++)
            sl[i][j]=max(sl[i-1][j],sl[i-1][j+(1<<i-1)]);
    for(int i=1;i<=n;i++)
        scanf("%lld",&x[i]);
    while(q--){
        long long b,y,t;
        scanf("%lld%lld%lld",&b,&y,&t);
        int l=1,r=n;
        if(y>x[n]){
            printf("%lld ",b);
            continue;
        }
        while(l<r){
            int mid=l+r>>1;
            if(x[mid]>y) r=mid;
            else l=mid+1;
        }
        l=r-1;
        t-=x[r]-y;
        y=r;
        if(t<0){
            printf("%lld ",b);
            continue;
        }
        int to=1;
        while(1){
            if(t<0) break;
            if((l==0||a[l]>b+pre[r-1]-pre[l])&&(r==n+1||a[r]>b+pre[r-1]-pre[l])) break;
            if(to==1){
                int ll=r,rr=n;
                while(ll<rr){
                    int mid=ll+rr>>1;
                    if(gtmaxr(r,mid)+pre[r-1]>b+pre[r-1]-pre[l]) rr=mid;
                    else ll=mid+1;
                }
                int mto=rr;
                if(x[rr]-x[y]>t){
                    ll=r;
                    while(ll<rr){
                        int mid=ll+rr+1>>1;
                        if(x[mid]-x[y]<=t) ll=mid;
                        else rr=mid-1;
                    }
                    if(x[rr]-x[y]>t) r=rr;
                    else r=rr+1;
                    r=min(r,mto);
                    break;
                }                
                if(rr==n&&gtmaxr(r,n)+pre[r-1]<=b+pre[r-1]-pre[l]){
                    r=n+1;
                    break;
                }
                t-=x[rr]-x[y];
                y=r=rr;
                to=0;
            }
            else {
                int ll=1,rr=l;
                while(ll<rr){
                    int mid=ll+rr+1>>1;
                    if(gtmaxl(mid,l)+suf[l+1]>b+pre[r-1]-pre[l]) ll=mid;
                    else rr=mid-1;
                }
                int mto=ll;
                if(x[y]-x[ll]>t){
                    rr=l;
                    while(ll<rr){
                        int mid=ll+rr>>1;
                        if(x[y]-x[mid]<=t) rr=mid;
                        else ll=mid+1;
                    }
                    if(x[y]-x[ll]>t) l=ll;
                    else l=ll-1;
                    l=max(l,mto);
                    break;
                }
                if(ll==1&&gtmaxl(1,l)+suf[l+1]<=b+pre[r-1]-pre[l]){
                    l=0;
                    break;
                }
                t-=x[y]-x[ll];
                y=l=ll;
                to=1;
            }
        }
        printf("%lld ",b+pre[r-1]-pre[l]);
    }
    printf("\n");
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int i=2;i<=500010;i++) lg[i]=lg[i>>1]+1;
    scanf("%d%d",&C,&T);
    while(T--) solve();
    return  0;
}
