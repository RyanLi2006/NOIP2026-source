#include<iostream>
#include<cstdio>
using namespace std;
int c,t,q,n;long long x[505050],a[505050],sumb[505050],maxn[505050];
bool visit[505050];
int find(long long xx){
    int l = 1,r = n,mid,ans = n+1;
    while(l<=r){
        mid = (l+r)>>1;
        if(x[mid]>xx) ans = mid,r = mid-1;
        else l = mid+1;
    }return ans;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i = 1;i<=n;i++) scanf("%lld",&a[i]);
        for(int i = 1;i<=n;i++) scanf("%lld",&x[i]);a[n+1] = 0;
        for(int i = 1;i<=n+1;i++) sumb[i] = sumb[i-1]+a[i];
        for(int i = 1;i<=n+1;i++) maxn[i] = max(maxn[i-1],a[i]-sumb[i-1]);
        x[0] = -2e9,x[n+1] = 2e9;
        while(q--){
            long long b,y,rr;scanf("%lld%lld%lld",&b,&y,&rr);
            int i = find(y);int j = i-1;long long t = x[i]-y;
            if(c>=15&&c<=17){
                int l = 1,r = n,mid,ans = 0;
                while(l<=r){
                    int mid = (l+r)>>1;
                    if(maxn[mid]<=b&&x[mid]-y<=rr) ans = mid,l = mid+1;
                    else r = mid-1;
                }printf("%lld ",b+sumb[ans]);
            }else{
                int id[2] = {i,j},ed[2] = {n+1,0},dx[2] = {1,-1},xx = 0;
                while(id[xx]!=ed[xx]){
                    if(t>rr) break;
                    if(a[id[xx]]<=b) b+=a[id[xx]],t+=abs(x[id[xx]+dx[xx]]-x[id[xx]]),id[xx]+=dx[xx];
                    else{
                        if(visit[id[xx]]) break;
                        visit[id[xx]] = 1,t+=abs(x[id[xx]]-x[id[xx^1]]),xx^=1;
                    }if(c>=10&&c<=12) if(b>=30) break;
                }if(c>=10&&c<=12&&b>=30){
                    if(!xx){
                        int l = id[xx],r = n+1,mid,ans = id[xx]-1;
                        while(l<=r){
                            mid = (l+r)>>1;
                            if(x[mid]-x[id[xx]]<=rr-t) ans = mid,l = mid+1;
                            else r = mid-1;
                        }b += sumb[ans]-sumb[id[xx]-1];
                    }else{
                        int l = 0,r = id[xx],mid,ans = id[xx]+1;
                        while(l<=r){
                            mid = (l+r)>>1;
                            if(x[id[xx]]-x[mid]<=rr-t) ans = mid,r = mid-1;
                            else l = mid+1;
                        }b += sumb[id[xx]]-sumb[ans-1];
                    }
                }printf("%lld ",b);
                for(int i = id[1];i<=id[1];i++) visit[i] = 0;
            }
        }printf("\n");
    }
    return 0;
}
