#include <bits/stdc++.h>
using namespace std;

#define int long long

#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define _rep(i,a,b) for (int i=(a);i<=(b);++i)
#define _rrep(i,a,b) for (int i=(a);i>=(b);--i)
#define _reps(i,a,b,c) for (int i=(a);i<=(b);c)
#define _rreps(i,a,b,c) for (int i=(a);i>=(b);c)
#define _iter(it,a) for (auto it=(a).begin();it!=(a).end();++it)
#define _riter(it,a) for (auto it=(a).rbegin();it!=(a).rend();++it)
#define _graph(i,u) for (int i=h[u];~i;i=ne[i])

#define i32 signed
#define i64 long long
#define u32 unsigned
#define u64 unsigned long long

using pii=pair<int,int>;

const int N=500005;
const int M=21;
const i64 inf=1e18;

int c,T,n,q;
int a[N],x[N];
i64 pre[N],suf[N];
i64 sumpre[N];
i64 ans[N];
i64 stpre[N][M],stsuf[N][M];
int pw[N];

struct node {
    int l,r;
    i64 cur;
    i64 rem;
    bool flag;
} qs[N];

vector<int> lvec[N],rvec[N];

inline void build_pre() {
    _rep(i,1,n) stpre[i][0]=pre[i];
    _rep(j,1,M-1) _rep(i,1,n) {
        stpre[i][j]=stpre[i][j-1];
        if (i+(1<<(j-1))<=n) stpre[i][j]=max(stpre[i][j],stpre[i+(1<<(j-1))][j-1]);
    }
}

inline void build_suf() {
    _rep(i,1,n) stsuf[i][0]=suf[i];
    _rep(j,1,M-1) _rep(i,1,n) {
        stsuf[i][j]=stsuf[i][j-1];
        if (i+(1<<(j-1))<=n) stsuf[i][j]=max(stsuf[i][j],stsuf[i+(1<<(j-1))][j-1]);
    }
}

inline i64 query_pre(int l,int r) {
    if (l>r) return -inf;
    int k=pw[r-l+1];
    return max(stpre[l][k],stpre[r-(1<<k)+1][k]);
}

inline i64 query_suf(int l,int r) {
    if (l>r) return -inf;
    int k=pw[r-l+1];
    return max(stsuf[l][k],stsuf[r-(1<<k)+1][k]);
}

inline void init() {
    pw[1]=0;
    _reps(i,2,N-1,i<<=1) pw[i]++;
    _rep(i,2,N-1) pw[i]+=pw[i-1];
}

i32 main() {
//    FRR("brave10.in");
//    FRW("my.out");
    FRR("brave.in");
    FRW("brave.out");
    init();
    scanf("%lld %lld",&c,&T);
//    int maxtest=0;
    while (T--) {
        scanf("%lld %lld",&n,&q);
        _rep(i,1,n) scanf("%lld",&a[i]),pre[i]=suf[i]=a[i];
        pre[0]=suf[n+1]=a[n+1]=0;
        _rep(i,1,n) sumpre[i]=sumpre[i-1]+a[i];
        _rep(i,1,n) scanf("%lld",&x[i]);
        _rep(i,1,n) lvec[i].clear(),rvec[i].clear();
        _rep(i,1,n) pre[i]=a[i]-sumpre[i-1];
        _rep(i,1,n) suf[i]=a[i]-(sumpre[n]-sumpre[i]);
        build_pre();
        build_suf();
        _rep(i,1,q) {
            int b,y;
            i64 rem;
            scanf("%lld %lld %lld",&b,&y,&rem);
            if (y>x[n]) { // no right
                ans[i]=b;
                continue;
            }
            int l=1,r=n;
            while (l<r) {
                int mid=l+r>>1;
                if (x[mid]>y) r=mid;
                else l=mid+1;
            }
            if (rem<x[r]-y) { // too far
                ans[i]=b;
                continue;
            }
//            printf("binary search: r = %lld\n",r);
            if (b>=a[r]) { // ok
                qs[i]=node{r,r,b+a[r],rem-(x[r]-y),true};
                rvec[r].emplace_back(i);
            } else { // not ok
                if (r==1) { // no left
                    ans[i]=b;
                    continue;
                }
                rem-=(x[r]-y);
                if (rem<x[r]-x[r-1]) { // too far
                    ans[i]=b;
                    continue;
                }
                if (b>=a[r-1]) { // ok
                    qs[i]=node{r-1,r-1,b+a[r-1],rem-(x[r]-x[r-1]),true};
                    lvec[r-1].emplace_back(i);
                } else { // not ok
                    ans[i]=b;
                    continue;
                }
            }
        }
//        _rep(pos,1,n) _rep(j,0,(int)rvec[pos].size()-1) {
//            int l=rvec[pos][j].l;
//            int r=rvec[pos][j].r;
//            i64 cur=rvec[pos][j].cur;
//            i64 rem=rvec[pos][j].rem;
//            int id=rvec[pos][j].id;
//            printf("L -> R: {l, r, cur, rem, id} = %lld, %lld, %lld, %lld, %lld\n",l,r,cur,rem,id);
//        }
//        cout<<"pre: "; _rep(i,1,n) cout<<pre[i]<<" "; cout<<endl;
//        cout<<"suf: "; _rep(i,1,n) cout<<suf[i]<<" "; cout<<endl;
//        int test=0;
        while (true) {
//            test++;
            bool ok=false;
            // L -> R
            i64 delta=0;
            _rep(pos,1,n) {
                delta+=a[pos];
                _rep(j,0,(int)rvec[pos].size()-1) {
                    ok=true;
                    int l=qs[rvec[pos][j]].l;
                    int r=qs[rvec[pos][j]].r;
                    i64 cur=qs[rvec[pos][j]].cur;
                    i64 rem=qs[rvec[pos][j]].rem;
                    int id=rvec[pos][j];
//                    printf("L -> R: l = %lld, r = %lld, cur = %lld, rem = %lld, id = %lld\n",l,r,cur,rem,id);
//                    printf("delta = %lld\n",delta);
                    int L=pos,R=n;
                    while (L<R) {
                        int mid=(L+R>>1)+1;
                        if (query_pre(pos+1,mid)>cur-delta || x[mid]-x[pos]>rem) R=mid-1;
                        else L=mid;
                    }
                    if (R==pos && !qs[rvec[pos][j]].flag) { // take nothing
                        ans[id]=cur;
                        continue;
                    }
                    i64 sum=sumpre[R]-sumpre[pos];
                    i64 dis=x[R]-x[pos]+(x[R+1]-x[R])+(x[R+1]-x[l]);
//                    printf("R = %lld, sum = %lld, dis = %lld\n",R,sum,dis);
                    if (R==n) { // can't go back
                        ans[id]=cur+sum;
                        continue;
                    }
                    r=R,cur+=sum,rem-=dis;
                    qs[id]=node{l,r,cur,rem,false};
                    if (rem>0) lvec[l].emplace_back(id);
                    else { // too far
                        ans[id]=cur;
                        continue;
                    }
                }
                rvec[pos].clear();
            }
            // R -> L
            delta=0;
            _rrep(pos,n,1) {
                delta+=a[pos];
                _rep(j,0,(int)lvec[pos].size()-1) {
                    ok=true;
                    int l=qs[lvec[pos][j]].l;
                    int r=qs[lvec[pos][j]].r;
                    i64 cur=qs[lvec[pos][j]].cur;
                    i64 rem=qs[lvec[pos][j]].rem;
                    int id=lvec[pos][j];
//                    printf("R -> L: l = %lld, r = %lld, cur = %lld, rem = %lld, id = %lld\n",l,r,cur,rem,id);
//                    printf("pos = %lld, delta = %lld\n",pos,delta);
                    int L=1,R=pos;
                    while (L<R) {
                        int mid=L+R>>1;
                        if (query_suf(mid,pos-1)>cur-delta || x[pos]-x[mid]>rem) L=mid+1;
                        else R=mid;
                    }
//                    printf("search L = %lld\n",L);
//                    cout<<"test: "<<query_suf(L-1,pos-1)<<" "<<x[pos]-x[L-1]<<endl;
                    if (L==pos && !qs[lvec[pos][j]].flag) { // take nothing
                        ans[id]=cur;
                        continue;
                    }
                    i64 sum=sumpre[pos-1]-sumpre[L-1];
                    i64 dis=x[pos]-x[L]+(x[L]-x[L-1])+(x[r]-x[L-1]);
//                    printf("L = %lld, sum = %lld, dis = %lld\n",L,sum,dis);
                    if (L==1) { // can't go back
                        ans[id]=cur+sum;
                        continue;
                    }
                    l=L,cur+=sum,rem-=dis;
                    qs[id]=node{l,r,cur,rem,false};
                    if (rem>0) rvec[r].emplace_back(id);
                    else { // too far
                        ans[id]=cur;
                        continue;
                    }
                }
                lvec[pos].clear();
            }
            if (!ok) break;
        }
//        maxtest=max(maxtest,test);
        _rep(i,1,q) printf("%lld ",ans[i]);
        printf("\n");
    }
//    cerr<<"maxtest: "<<maxtest<<endl;
    return 0;
}

/*
start: 8:46
code: 9:18
debug: 10:07
finish O(NlogNlogV): 10:55
*/

/*
*/

/*
0 1
6 6
30 1 1 1 8 1
-6 -4 -2 0 2 4
1 -3 1
1 -3 1
1 -3 2
1 -3 1000
1 -3 1000
2 -3 1000

ans: 2 2 2 4 4 5

0 1
6 1
30 1 1 1 8 1
-6 -4 -2 0 2 4
1 -3 1000

ans: 4
*/

/*
0 1
6 6
 1 30  1 2 1 1
-6 -4 -2 0 2 4
2 -1 2
2 -1 3
2 -1 4
1 -1 1000
2 -1 1000
3 -1 1000

ans: 4 5 5 6 6 7

0 1
6 1
 1 30  1 2 1 1
-6 -4 -2 0 2 4
1 -1 1000

ans: 6
*/

/*
0 1
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

ans: 6 7 7 8 8 6

0 1
6 1
30  2  1 2 1 1
-6 -4 -2 0 2 4
1 -1 14

ans: 6
*/

/*
0 1
6 6
1 30 8 1 1 1
-6 -4 -2 0 2 4
20 -5 2
20 -5 3
20 -5 4
19 -5 1000
20 -5 1000
21 -5 1000

ans: 20 21 21 20 21 22
*/

/*
0 1
6 6
8 30 1 1 1 1
-6 -4 -2 0 2 4
7 -3 6
7 -3 7
7 -3 8
6 -3 1000
7 -3 1000
8 -3 1000

ans: 10 11 11 10 11 12
*/
