// The Moon Lights, Thanks The Moon!
#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
const ll Inf=0x3f3f3f3f'3f3f3f3f;
const int N=500100;
ll a[N],x[N],sumA[N];
inline ll rd(){
    ll x=0;
    int t=1;
    char c=getchar();
    while (c!='-' and (c<'0' or c>'9')) c=getchar();
    if (c=='-') t=-1,c=getchar();
    while (c>='0' and c<='9'){
        x=x*10+(c-'0');
        c=getchar();
    }
    return x*t;
}
int nxt[5][N],lst[5][N];
// struct Node{
//     ll x;
//     Node(){
//         x=Inf;
//         return;
//     }
// };
// struct SegmentTreeMin{
//     Node tree[N*4];
//     int ls(int p){return p*2;}
//     int rs(int p){return p*2+1;}
//     void pushdown(int p,int l,int r){
//         tree[ls(p)].x=min(tree[ls(p).x],tree[p].x);
//         tree[rs(p)].x=min(tree[rs(p).x],tree[p].x);
//         return;
//     }
//     void chg(int p,int l,int r,int le,int ri,ll x){
//         if (le<=l and ri>=r){
//             tree[p].x=min(tree[p].x,x);
//             return;
//         }
//         int mid=(l+r)/2;
//         pushdown(p,l,r);
//         if (le<=mid) chg(ls(p),l,mid,le,ri,x);
//         if (ri>mid)  chg(rs(p),mid+1,r,le,ri,x);
//         return;
//     }
//     ll qry(int p,int l,int r,int k){
//         if (l==r) return tree[p].x;
//         int mid=(l+r)/2;
//         pushdown(p,l,r);
//         if (k<=mid) return qry(ls(p),l,mid,k);
//         if (k>mid)  return qry(rs(p),mid+1,r,k);
//     }
// }Nxt;
// struct SegmentTreeMax{
//     Node tree[N*4];
//     int ls(int p){return p*2;}
//     int rs(int p){return p*2+1;}
//     void pushdown(int p,int l,int r){
//         tree[ls(p)].x=max(tree[ls(p).x],tree[p].x);
//         tree[rs(p)].x=max(tree[rs(p).x],tree[p].x);
//         return;
//     }
//     void chg(int p,int l,int r,int le,int ri,ll x){
//         if (le<=l and ri>=r){
//             tree[p].x=max(tree[p].x,x);
//             return;
//         }
//         int mid=(l+r)/2;
//         pushdown(p,l,r);
//         if (le<=mid) chg(ls(p),l,mid,le,ri,x);
//         if (ri>mid)  chg(rs(p),mid+1,r,le,ri,x);
//         return;
//     }
//     ll qry(int p,int l,int r,int k){
//         if (l==r) return tree[p].x;
//         int mid=(l+r)/2;
//         pushdown(p,l,r);
//         if (k<=mid) return qry(ls(p),l,mid,k);
//         if (k>mid)  return qry(rs(p),mid+1,r,k);
//     }
// }Lst;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,Tcs;
    scanf("%d%d",&c,&Tcs);
    while (Tcs--){
        int n=rd(),m=rd();
        ll maxn=0;
        for (int i=1;i<=n;i++) a[i]=rd(),maxn=max(maxn,a[i]);
        for (int i=1;i<=n;i++) x[i]=rd();
        for (int i=1;i<=n;i++) sumA[i]=sumA[i-1]+a[i];
        for (int i=0;i<=n+1;i++) nxt[0][i]=lst[0][i]=0;
        for (int i=1;i<=n;i++){
            if (a[i]<=a[i-1]*2) nxt[0][i-1]=1;
            if (a[i]<=a[i+1]*2) lst[0][i+1]=1;
            if (a[i]<=a[i-1]*2 or a[i]<100) nxt[1][i-1]=1;
            if (a[i]<=a[i+1]*2 or a[i]<100) lst[1][i+1]=1;
            if (a[i]<=a[i-1]*2 or a[i]<10000) nxt[2][i-1]=1;
            if (a[i]<=a[i+1]*2 or a[i]<10000) lst[2][i+1]=1;
            if (a[i]<=a[i-1]*2 or a[i]<1000000) nxt[3][i-1]=1;
            if (a[i]<=a[i+1]*2 or a[i]<1000000) lst[3][i+1]=1;
        }
        for (int i=n;i>=1;i--){
            for (int j=0;j<=3;j++){
                if (nxt[j][i]==1) nxt[j][i]=nxt[j][i+1];
                else nxt[j][i]=i;
            }
        }
        for (int i=1;i<=n;i++){
            for (int j=0;j<=3;j++){
                if (lst[j][i]==1) lst[j][i]=lst[j][i-1];
                else lst[j][i]=i;
            }
        }
        // for (int i=1;i<=n;i++) cerr << nxt[i] << " \n"[i==n];
        // for (int i=1;i<=n;i++) cerr << lst[i] << " \n"[i==n];
        int cnt=0;
        while (m--){
            ll sum=rd(),P=rd(),t=rd();
            int l,r;
            r=lower_bound(x+1,x+n+1,P)-x;
            l=r-1;
            int op=1,fail=0;
            // attention: P & p.
            // cerr << "\n! ";
            while (1){
                // cerr << P << " ";
                if (fail>=2) break;
                if (sum>=maxn){
                    if (op==1){
                        int ed=upper_bound(x+1,x+n+1,P+t)-x;
                        int st;
                        if (P==x[r]) st=r;
                        else st=upper_bound(x+1,x+n+1,P)-x;
                        sum+=sumA[ed-1]-sumA[st-1];
                        // if (sumA[ed-1]-sumA[r]<0) cerr << t << " " << r << " " << ed-1 << "\n";
                        break;
                    }
                    if (op==0){
                        int ed=lower_bound(x+1,x+n+1,P-t)-x;
                        int st;
                        if (P==x[l]) st=l;
                        else st=lower_bound(x+1,x+n+1,P)-x;
                        sum+=sumA[st-1]-sumA[ed-1];
                        // if (sumA[l-1]-sumA[ed-1]) cerr << t << " " << ed-1 << " " << l-1 << "\n";
                        break;
                    }
                    break;
                }
                if (op==1){
                    if (r>n) break;
                    if (x[r]-P>t) break;
                    else t-=(x[r]-P),P=x[r];
                    if (a[r]<=sum){
                        int ed;
                        if (sum<100) ed=nxt[0][r];
                        else if (sum<10000) ed=nxt[1][r];
                        else if (sum<1000000) ed=nxt[2][r];
                        else ed=nxt[3][r];
                        if (x[ed]>P+t) ed=min(ed,(int)(upper_bound(x+1,x+n+1,P+t)-x)-1);
                        sum+=sumA[ed]-sumA[r-1];
                        t-=x[ed]-x[r]; P=x[ed];
                        r=ed+1;
                        fail=0;
                    }
                    else {
                        fail++;
                        op^=1;
                    }
                    continue;
                }
                if (op==0){
                    if (l<1) break;
                    if (P-x[l]>t) break;
                    else t-=(P-x[l]),P=x[l];
                    if (a[l]<=sum){
                        int ed;
                        if (sum<100) ed=lst[0][l];
                        else if (sum<10000) ed=lst[1][l];
                        else if (sum<1000000) ed=lst[2][l];
                        else ed=lst[3][l];
                        if (x[ed]<P-t) ed=max(ed,(int)(lower_bound(x+1,x+n+1,P-t)-x));
                        // cerr << "\n!!! " << ed << " " << l << "\n";
                        sum+=sumA[l]-sumA[ed-1];
                        t-=x[l]-x[ed]; P=x[ed];
                        l=ed-1;
                        // cerr << "??? " << l << " " << sum << " " << t << "\n";
                        fail=0;
                    }
                    else {
                        fail++;
                        op^=1;
                    }
                    continue;
                }
            }
            // cerr << '\n';
            // if (sum<0) cerr << "ERROR!!\n";
            printf("%lld ",sum);
        }
        printf("\n");
    }    
    return 0;
}
// If you want to win, you will lose.

/*
Fib(44) > 1e9
*/