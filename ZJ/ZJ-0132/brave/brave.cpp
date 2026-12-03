#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef long long ll;
int c,T;
int n,q;
int x[N],a[N];
ll S[N];
vector< pair<int,int> >vec;
ll b[N],R[N];
int res[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&q);
        x[0]=-1e9-7,x[n+1]=1e9+7;
        a[0]=a[n+1]=0;
        int M=0;
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
            S[i]=a[i]+S[i-1];
            M=max(M,a[i]);
        }
        S[n+1]=S[n];
        for(int i=1;i<=n;i++){
            scanf("%d",&x[i]);
        }
        if(c>=15&&c<=17){
            vec.clear();
            for(int i=1,y;i<=q;i++){
                scanf("%lld%d%lld",&b[i],&y,&R[i]);
                R[i]-=(x[1]-y);
                vec.emplace_back(b[i],i);
            }
            sort(vec.begin(),vec.end());
            int r=0;
            ll delta=0;
            for(auto i:vec){
                while(r<n&&a[r+1]<=delta+i.first)delta+=a[++r];
                res[i.second]=r;
            }
            for(int i=1;i<=q;i++){
                res[i]=min(res[i],(int)(upper_bound(x+1,x+1+n,R[i]+x[1])-x-1));
                printf("%lld ",b[i]+S[res[i]]);
            }
            putchar(10);
            continue;
        }
        int y;
        ll b,R;
        while(q--){
            scanf("%lld%d%lld",&b,&y,&R);
            int o=lower_bound(x+1,x+1+n,y)-x;
            if(x[o]-y>R){
                printf("%lld ",b);
                continue;
            }
            R-=(x[o]-y);
            int l,r,pos;
            if(a[o]<=b){
                l=r=o,pos=1;
                b+=a[o];
            }
            else{
                if(x[o]-x[o-1]>R){
                    printf("%lld ",b);
                    continue;
                }
                R-=(x[o]-x[o-1]);
                if(a[o-1]<=b){
                    l=r=o-1,pos=-1;
                    b+=a[o-1];
                }
                else{
                    printf("%lld ",b);
                    continue;
                }
            }
            int cnt=0;
            while(l&&r<=n&&cnt<2){
                if(b>=M){
                    if(pos==1){
                        int t=upper_bound(x+1,x+1+n,x[r]+R)-x-1;
                        b+=S[t]-S[r];
                    }
                    else{
                        int t=lower_bound(x+1,x+1+n,x[l]-R)-x;
                        b+=S[l-1]-S[t-1];
                    }
                    break;
                }
                if(pos==1){
                    if(x[r+1]-x[r]>R)break;
                    R-=(x[r+1]-x[r]);
                    if(a[r+1]>b){
                        if(x[r+1]-x[l]>R)break;
                        R-=(x[r+1]-x[l]);
                        pos=-1;
                        cnt++;
                    }
                    else b+=a[++r],cnt=0;
                }
                else{
                    if(x[l]-x[l-1]>R)break;
                    R-=(x[l]-x[l-1]);
                    if(a[l-1]>b){
                        if(x[r]-x[l-1]>R)break;
                        R-=(x[r]-x[l-1]);
                        pos=1;
                        cnt++;
                    }
                    else b+=a[--l],cnt=0;
                }
            }
            printf("%lld ",b);
        }
        putchar(10);
    }
    return 0;
}