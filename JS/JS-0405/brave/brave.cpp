#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+7,inf=1e18+7;
int c,t,n,q,s,li,ri,op,a[maxn],x[maxn],b,y,r;
map<int,int> mp;
int  searc(int num)
{
    int l,r,mid;
    l=1,r=n,mid=(l+r)>>1;
    while(l<r){
        if(x[mid]>num){
            r=mid;
        }
        else{
            l=mid+1;
        }
        mid=(l+r)>>1;
    }
    return mid;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    while(t--){
        scanf("%lld %lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        while(q--){
            scanf("%lld %lld %lld",&b,&y,&r);
            s=searc(y);
            if(y>x[n]){
                printf("%lld ",b);
                continue;
            }
            li=s-1,ri=s;
            op=1;
            mp.clear();
            while(r>=0){
                mp[ri]++,mp[li]++;
                if(mp[ri]==5&&mp[li]==5){
                    break;
                }
                if(op==1){
                    r-=abs(x[ri]-y);
                    y=x[ri];
                    if(r<0) break;
                    if(a[ri]>b){
                        op=0;
                        continue;
                    }
                    b+=a[ri];

                    ri++;
                    if(ri==n+1) break;
                    continue;
                }
                if(op==0){
                    r-=abs(y-x[li]);
                    y=x[li];
                    if(r<0) break;
                    if(a[li]>b){
                        op=1;
                        continue;
                    }
                    b+=a[li];

                    li--;
                    if(li==0) break;
                    continue;
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
