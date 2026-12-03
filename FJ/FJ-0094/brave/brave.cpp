#include<bits/stdc++.h>
#define ll long long
#define ls (p << 1)
#define rs (p << 1 | 1)
using namespace std;
const int N = 5e5+10;
int n,q;
int a[N],x[N];
ll s[N];
void input(){
    scanf("%d%d",&n,&q);
    for(int i = 1;i<=n;i++)scanf("%d",a+i);
    for(int i = 1;i<=n;i++)scanf("%d",x+i);
    for(int i = 1;i<=n;i++)s[i] = s[i-1] + a[i];
}
struct node{
    ll pos,sum;
};
struct Tree{
    ll sum,lsm;
    ll lmt;
    int pos;
}ltr[N<<2],rtr[N<<2];
void pushupl(int p){
    ltr[p].sum = ltr[ls].sum+ltr[rs].sum;
    if(ltr[ls].lmt-ltr[rs].sum <= ltr[rs].lmt){
        ltr[p].lmt = ltr[rs].lmt;
        ltr[p].lsm = ltr[rs].lsm;
        ltr[p].pos = ltr[rs].pos;
    }else{
        ltr[p].lmt = ltr[ls].lmt-ltr[rs].sum;
        ltr[p].lsm = ltr[ls].lsm+ltr[rs].sum;
        ltr[p].pos = ltr[ls].pos;
    }
}
void buildl(int p,int l,int r){
    if(l == r){
        ltr[p] = {a[l],0,a[l],l};
        return;
    }
    int mid = (l+r)>>1;
    buildl(ls,l,mid);
    buildl(rs,mid+1,r);
    pushupl(p);
}
void pushupr(int p){
    rtr[p].sum = rtr[ls].sum+rtr[rs].sum;
    if(rtr[rs].lmt-rtr[ls].sum <= rtr[ls].lmt){
        rtr[p].lmt = rtr[ls].lmt;
        rtr[p].lsm = rtr[ls].lsm;
        rtr[p].pos = rtr[ls].pos;
    }else{
        rtr[p].lmt = rtr[rs].lmt-rtr[ls].sum;
        rtr[p].lsm = rtr[rs].lsm+rtr[ls].sum;
        rtr[p].pos = rtr[rs].pos;
    }
}
void buildr(int p,int l,int r){
    if(l == r){
        rtr[p] = {a[l],0,a[l],l};
        return;
    }
    int mid = (l+r)>>1;
    buildr(ls,l,mid);
    buildr(rs,mid+1,r);
    pushupr(p);
}
node queryl(int p,int l,int r,int R,int k){
    if(R < l)return {0,0};
    if(r <= R && ltr[p].lmt <= k){
        return {0,ltr[p].sum};
    }
    if(l == r){
        return {r,0};
    }
    int mid = (l+r)>>1;
    node res;
    if(R < r){
        res = queryl(rs,mid+1,r,R,k);
        if(res.pos == 0){
            node t = queryl(ls,l,mid,R,k);
            res.pos = max(t.pos,res.pos);
            res.sum += t.sum;
        }
        return res;
    }else{
        if(ltr[rs].lmt <= k){
            res = {0,ltr[rs].sum};
            node t = queryl(ls,l,mid,R,k+ltr[rs].sum);
            res.pos = max(t.pos,res.pos);
            res.sum += t.sum;
        }else{
            res = queryl(rs,mid+1,r,R,k);
        }
        return res;
    }
}
node queryr(int p,int l,int r,int L,int k){
    if(r < L)return {n+1,0};
    if(l >= L && rtr[p].lmt <= k){
        return {n+1,rtr[p].sum};
    }
    if(l == r){
        return {r,0};
    }
    int mid = (l+r)>>1;
    node res;
    if(l < L){
        res = queryr(ls,l,mid,L,k);
        if(res.pos == n+1){
            node t = queryr(rs,mid+1,r,L,k);
            res.pos = min(t.pos,res.pos);
            res.sum += t.sum;
        }
    }else{
        if(rtr[ls].lmt <= k){
            res = {n+1,rtr[ls].sum};
            node t = queryr(rs,mid+1,r,L,k+rtr[ls].sum);
            res.pos = min(t.pos,res.pos);
            res.sum += t.sum;
        }else{
            res = queryr(ls,l,mid,L,k);
        }
    }
//    printf("$$%d %d %d\n",l,r,res.pos);
    return res;
}
int binary(int L,int R,int v){
    while(L<R){
        int mid = (L+R)>>1;
        if(x[mid] <= v)L = mid+1;
        else R = mid;
    }
    if(x[L] < v)return L+1;
    else return L;
}
void work1(){
    buildl(1,1,n);
    buildr(1,1,n);
    ll b,y,r;
    while(q--){
        scanf("%lld%lld%lld",&b,&y,&r);
        int rb = binary(1,n,y);
        int lb = rb-1;
        if(rb == n+1){
            printf("%lld ",b);
            continue;
        }
        while(1){
            int tlb = lb,trb = rb;
            if(rb == n+1){
                printf("%lld ",b);
                break;
            }
            node res = queryr(1,1,n,rb,b);
//            printf("##%d\n",res.pos);
//            b += res.sum;
            if(res.pos == n+1){
                if(x[n] - y <= r){
                    printf("%lld ",b+res.sum);
                }else{
                    int t = binary(1,n,y+r);
                    b = b+res.sum-(s[n]-s[t-1]);
                    printf("%lld ",b);
                }
                break;
            }
            if(x[res.pos]-y >= r){
                int t = binary(1,n,y+r);

                b = b+res.sum-(s[res.pos-1]-s[min(t-1ll,res.pos-1)]);
                printf("%lld ",b);
                break;
            }

            b += res.sum;
            r -= x[res.pos]-y;
            y = x[res.pos];
            rb = res.pos;
            if(lb == 0){
                printf("%lld ",b);
                break;
            }
            res = queryl(1,1,n,lb,b);

            if(res.pos == 0){
                if(y-x[1] <= r){
                    printf("%lld ",b+res.sum);
                }else{
                    int t = binary(1,n,y-r);
                    b = b+res.sum-(s[t-1]);
                    printf("%lld ",b);
                }
                break;
            }
            if(y-x[res.pos] >= r){
                int t = binary(1,n,y-r);
                b = b+res.sum+(s[res.pos]-s[max(t-1ll,res.pos)]);
                printf("%lld ",b);
                break;
            }
            b += res.sum;
            r -= y-x[res.pos];
            y = x[res.pos];
            lb = res.pos;
            if(tlb == lb && trb == rb){
                printf("%lld ",b);
                break;
            }
        }

    }
    puts("");
}
int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    scanf("%d%d",&C,&T);
    while(T--){
        input();
        work1();
    }

    return 0;
}/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000

27 27 27 27 28 29
*/

