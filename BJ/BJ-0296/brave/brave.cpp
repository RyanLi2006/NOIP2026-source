#include <bits/stdc++.h>

using namespace std;
long long C,T;
long long n,p;
long long ai[5000005];
long long xi[5000005];
long long bj,yj,rj,yi,f;
long long s[5000005];
struct AA{
    long long mir,mil,ans;
    long long tim;
    long long xx,yy;
    long long id;
}tr[5000005];
void bu(long long x,long long y,long long o){
    if(x == y){
        tr[o].mir = ai[x];
        tr[o].mil = ai[x];
        tr[o].ans = ai[x];
        tr[o].tim = 0;
        tr[o].xx = xi[x];
        tr[o].yy = xi[x];
        tr[o].id = x;
        return;
    }
    long long mid = (x+y)/2;
    bu(x,mid,o*2);
    bu(mid+1,y,o*2+1);
    tr[o].mir = max(tr[o*2].mir,tr[o*2].mir+tr[o*2+1].mir-tr[o*2].ans);
    tr[o].mil = max(tr[o*2+1].mil,tr[o*2+1].mil+tr[o*2].mil-tr[o*2+1].ans);
    tr[o].ans = tr[o*2].ans+tr[o*2+1].ans;
    tr[o].tim = tr[o*2+1].yy-tr[o*2].xx;
    tr[o].xx = tr[o*2].xx;
    tr[o].yy = tr[o*2+1].yy;
}

void cha_r(long long x,long long y,long long o){
    long long mid = (x+y)/2;
    if(x == yj){
        if(x == y){
            if(bj >= tr[o].mir){
                bj += tr[o].ans;
            }
            return;
        }
        if(bj >= tr[o].mir and rj >= tr[o].tim){
            yj = y;
            rj -= tr[o].tim;
            bj += tr[o].ans;
            return;
        }
        cha_r(x,mid,o*2);
        if(yj == mid){
            if(bj >= ai[mid]){
                if(rj >= tr[o*2+1].xx-tr[o*2].yy){
                    rj -= tr[o*2+1].xx-tr[o*2].yy;
                    yj++;
                    cha_r(mid+1,y,o*2+1);
                    return;
                }else{
                    f = 1;
                    return;
                }
            }else{
                return;
            }
        }
        return;
    }
    if(yj > mid){
        cha_r(mid+1,y,o*2+1);
        return;
    }
    if(yj <= mid){
        cha_r(x,mid,o*2);
    }
    if(yj == mid){
        if(bj >= ai[mid]){
            if(rj >= tr[o*2+1].xx-tr[o*2].yy){
                rj -= tr[o*2+1].xx-tr[o*2].yy;
                yj++;
                cha_r(mid+1,y,o*2+1);
                return;
            }else{
                f = 1;
                return;
            }
        }else{
            return;
        }
    }
}
void cha_l(long long x,long long y,long long o){
    long long mid = (x+y)/2;
    if(y == yj){
        if(x == y){
            yj = x;
            if(bj >= tr[o].mil){
                bj += tr[o].ans;
            }
            return;
        }
        if(bj >= tr[o].mil and rj >= tr[o].tim){
            yj = x;
            rj -= tr[o].tim;
            bj += tr[o].ans;
            return;
        }
        cha_l(mid+1,y,o*2+1);
        if(yj == mid+1){
            if(bj >= ai[mid+1]){
                if(rj >= tr[o*2+1].xx-tr[o*2].yy){
                    rj -= tr[o*2+1].xx-tr[o*2].yy;
                    yj--;
                    cha_l(x,mid,o*2);
                    return;
                }else{
                    f = 1;
                    return;
                }
            }else{
                return;
            }
        }
        return;
    }
    if(yj < mid+1){
        cha_l(x,mid,o*2);

        return;
    }
    if(yj >= mid+1){
        cha_l(mid+1,y,o*2+1);

    }
    if(yj == mid+1){
        if(bj >= ai[mid+1]){
            if(rj >= tr[o*2+1].xx-tr[o*2].yy){
                rj -= tr[o*2+1].xx-tr[o*2].yy;
                yj--;
                cha_l(x,mid,o*2);
                return;
            }else{
                f = 1;
                return;
            }
        }else{
            return;
        }
    }

}
long long ch(long long x){
    long long l = 1,r = n+1;
    while(l < r){
       //     cout << 'd';
        long long mid = (l+r)/2;

        if(xi[mid] >= x){
            r = mid;
        }else{
            l = mid+1;
        }

    }
    return r;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&C,&T);
   // cout << "dsdfsdf";
    while(T--){
        scanf("%lld%lld",&n,&p);

        for(long long i = 1;i <= n;i++){
            scanf("%lld",&ai[i]);
        }
        for(long long i = 1;i <= n;i++) scanf("%lld",&xi[i]);
        memset(tr,0,sizeof(tr));
        bu(1,n,1);
        while(p--){
            scanf("%lld%lld%lld",&bj,&yj,&rj);
            yi = ch(yj);

            if(xi[yi]-yj > rj or yi > n){
                printf("%lld ",bj);
                continue;
            }
            rj -= xi[yi]-yj;
            yj = yi;
            yi = yi-1;
            f = 0;
            while(rj > 0){

                cha_r(1,n,1);
                if(yj >= n and bj > ai[n])break;
                if(f or xi[yj]-xi[yi] > rj) break;
                //cout << bj << ' ';
                rj -= xi[yj]-xi[yi];
                long long ff = yj;
                yj = yi;
                yi = ff;
                cha_l(1,n,1);
                if(yj <= 1 and bj > ai[1]) break;
                if(f or xi[yi]-xi[yj] > rj) break;
                rj -= xi[yi]-xi[yj];
                ff = yj;
                yj = yi;
                yi = ff;
                //cout << bj << ' ';
            }
            printf("%lld ",bj);
        }
        printf("\n");

    }
    return 0;
}
