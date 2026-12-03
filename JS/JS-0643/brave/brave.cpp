#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef string str;

const int N=5e5+5;

int a[N],b[N];

void solve(){
    int n,q;
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    for(int i=1;i<=n;i++) scanf("%d",&b[i]);
    while(q--){
        ll x,y,z;
        scanf("%lld%lld%lld",&x,&y,&z);
        int r=lower_bound(b+1,b+1+n,y)-b,l=r-1,op=1;
        while(1){
            int pl=l,pr=r;
            for(int _=0;_<2;_++){
                if(op==0){
                    z-=y-b[l],y=b[l];
                    while(l>0 && x>=a[l] && z>=0) x+=a[l],l--,y=b[l],z-=b[l+1]-b[l];
                    if(l<=0 || z<0) goto end;
                }else{
                    z-=b[r]-y,y=b[r];
                    while(r<=n && x>=a[r] && z>=0) x+=a[r],r++,y=b[r],z-=b[r]-b[r-1];
                    if(r>n || z<0) goto end;
                }
                op^=1;
            }
            if(l==pl && r==pr) break;
        }
        end:;
        printf("%lld ",x);
    }
    puts("");
}

ll s[N],v[N];

void solve_c(){
    int n,q;
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++) scanf("%d",&a[i]);
    for(int i=1;i<=n;i++) scanf("%d",&b[i]);
    for(int i=1;i<=n;i++){
        s[i]=s[i-1]+a[i];
        v[i]=max(v[i-1],a[i]-s[i-1]);
    }
    while(q--){
        ll x,y,z;
        scanf("%lld%lld%lld",&x,&y,&z);
        int p1=upper_bound(v+1,v+1+n,x)-v;
        int p2=upper_bound(b+1,b+1+n,y+z)-b;
        printf("%lld ",x+s[min(p1,p2)-1]);
    }
    puts("");
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int tc,t;
    scanf("%d%d",&tc,&t);
    if(tc>=15 && tc<=17){
        while(t--) solve_c();
    }else{
        while(t--) solve();
    }
    return 0;
}
