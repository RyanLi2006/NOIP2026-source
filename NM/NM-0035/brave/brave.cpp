#include<bits/stdc++.h>
using namespace std;
int n,t,q,c,k;
long long zr = 0,tt,bb,a[500050],x[500050],j,sum[500050],yy;
struct st{
    int l;
    int r;
    int atk;
}upr[500050],dpr[500050];
void solve(int ll,int rr,long long tim){
    if(tim-(x[rr]-x[ll])>=0){
        tt-=(x[rr]-x[ll]);
        bb+=sum[rr]-sum[ll-1];
        j = rr;
        return ;
    }
    while(rr>=ll){
        int mid = (rr+ll)/2;
        if(x[mid]-x[ll]<=tim){
            tim-=x[mid]-x[ll];
            bb+=sum[mid]-sum[ll-1];
            ll = mid+1;
        }
        else{
            rr = mid-1;
        }

    }
    tt = 0;
    return ;
}
void solve1(int ll,int rr,long long tim){
    if(tim-(x[rr]-x[ll])>=0){
        tt-=(x[rr]-x[ll]);
        bb+=sum[rr]-sum[ll-1];
        k = ll;
        return ;
    }
    while(rr>=ll){
        int mid = (rr+ll)/2;
        if(x[rr]-x[mid]<=tim){
            tim-=x[rr]-x[mid];
            bb+=sum[rr]-sum[mid-1];
            rr = mid-1;
        }
        else{
            ll = mid+1;
        }

    }
    tt = 0;
    return ;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        sum[0] = 0;
        for(int i = 1;i<=n;i++){
            scanf("%lld",&a[i]);
            sum[i] = sum[i-1]+a[i];
        }
        for(int i = 1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        x[0] = x[n+1] = 1e18;
        upr[1] = {1,1,a[1]};
        for(int i = 2;i<=n;i++){
            if(a[i]>=a[i-1]){
                upr[i] = {upr[i-1].l,i,a[i]};
            }
            else upr[i] = {i,i,a[i]};
        }
        dpr[n] = {n,n,a[n]};
        for(int i = n-1;i>=1;i--){
            if(a[i]>=a[i+1]){
                dpr[i] = {i,dpr[i+1].r,a[i]};
            }
            else dpr[i] = {i,i,a[i]};
        }
        while(q--){
            scanf("%lld%lld%lld",&bb,&yy,&tt);
            j = lower_bound(x+1,x+1+n,yy)-x;
            k = j-1;
            tt = max(zr,1ll*tt-abs(x[j]-yy));
            if(tt == 0)printf("%lld ",bb);
            while(tt>0){
                if(a[j]>bb&&a[k]>bb){
                    printf("%lld ",bb);
                    break;
                }
                while(dpr[j].atk<=bb){
                    solve(dpr[j].l,dpr[j].r,tt);
                    if(tt == 0)break;
                    tt = max(zr,1ll*tt-abs(x[j+1]-x[j]));
                    j++;
                    if(j>n)tt = 0;
                    if(tt == 0){
                        break;
                    }

                }
                if(a[j]>bb&&a[k]>bb){
                    printf("%lld ",bb);
                    break;
                }
                if(j>n||k<1)tt = 0;
                else tt = max(zr,1ll*tt-abs(x[j]-x[k]));
                if(tt == 0){
                    printf("%lld ",bb);
                    break;
                }
                while(upr[k].atk<=bb){
                    solve(upr[k].l,upr[k].r,tt);
                    if(tt == 0)break;
                    if(k <1)t = 0;
                    else tt = max(zr,1ll*tt-abs(x[k]-x[k-1]));
                    k--;
                    if(k<1)t = 0;
                    if(tt == 0){
                        break;
                    }
                }
                if(j>n||k<1)tt = 0;
                else tt = max(zr,1ll*tt-abs(x[j]-x[k]));
                if(tt == 0){
                    printf("%lld ",bb);
                    break;
                }
            }
        }
        cout<<endl;
    }
    return 0;
}
