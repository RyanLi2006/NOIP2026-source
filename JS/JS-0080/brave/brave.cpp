#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 333, LA = 35, FAIL = 1e9 + 7;

int c, n, q;
// 09:38
struct Mo{
        int x, id, a;
        bool operator < (const Mo&_)const {
            return x < _.x;
        }
   };

struct T{

    vector<Mo> place;
    Mo getnxt(int pl) {
        auto it = upper_bound(place.begin(),place.end(),Mo{pl,0,0});
        if(it==place.end()) return {FAIL,0,0};
        return *it;
    }
    Mo getpre(int pl) {
        auto it = lower_bound(place.begin(),place.end(),Mo{pl,0,0});
        if(it==place.begin())return {-FAIL,0,0};
        return *prev(it);
    }
} ts[LA];
int a[N], x[N], sum[N], L, R, b, r;
int _log2(int u, int minn) {
    for(int i = minn+1; i <= LA; i++) {
        if(u<(1LL<<i))return i-1;
    }
    return LA-1;
}
int getsum(int _l, int _r) {
    int lid = lower_bound(x+1,x+n+1,_l)-x;
    int rid = prev(upper_bound(x+1,x+n+1,_r))-x;
    return sum[rid]-sum[lid-1];
}
void solve() {
    scanf("%lld %lld", &n, &q);
    for(int i = 0; i < LA; i++) ts[i].place.clear();

    for(int i = 1; i <= n; i++) {
        scanf("%lld", &a[i]);
        sum[i]=sum[i-1]+a[i];
    }
    sum[n+1]=sum[n];
    for(int i = 1; i <= n; ++i) {
        scanf("%lld", &x[i]);
        ts[_log2(a[i], 0)].place.push_back({x[i],i, a[i]});
    }

    for(int i = 1; i <= q; i++) {
        int lL=-(2*FAIL),llL=-FAIL;
        int lR=FAIL+FAIL,llR=FAIL;
        scanf("%lld %lld %lld",&b,&L,&r);
     //   cerr << "I"<<endl;
        R=L;
        int dir=1,Time = 0,now_place = L;
        for(;Time<r;) {
         //   cerr << L << ' ' << R << endl;
            int now_val = getsum(L,R);
            int now_lg2 = _log2(now_val,0);
            if(dir==1) {
                int newR = FAIL; Mo mR,TMP;
                for(int j = now_lg2; j < LA; j++) {
                    TMP=ts[j].getnxt(R);
                    if(TMP.x<newR)newR=TMP.x,mR=TMP;
                }
                newR--;
                if(newR-now_place>=r-Time) {
                    newR=now_place+r-Time;
                    R=max(R,newR);break;
                }
                if(newR==FAIL-1) {
                    R=FAIL-1;
                    break;
                }
                R=newR;
            //   cerr << "newR:" << newR << endl;
                Time+=R-now_place;
            //   cerr << "Tar A:" << mR.a << endl;
            //    cerr << "Time: " << Time << endl;
            //    int ___;cin>>___;
                now_val=getsum(L,R)+b;
                if(mR.a<=now_val) {
                    ++R;
                    Time++;
                    now_place=R;
                } else {
                    dir=-dir;
                    Time+=2;
                    now_place=R;
                }
            }else {
                int newL = -FAIL; Mo mL,TMP;
                for(int j = now_lg2; j < LA; j++) {
                    TMP=ts[j].getpre(L);
                    if(TMP.x>newL)newL=TMP.x,mL=TMP;
                }
                newL++;
                if(now_place-newL>=r-Time) {
                    newL=now_place-r+Time;
                    L=min(L,newL);break;
                }
                if(newL==-FAIL+1) {
                    L=-FAIL+1;
                    break;
                }
                L=newL;
                Time+=-L+now_place;
                now_val=getsum(L,R)+b;
                if(mL.a<=now_val) {
                    --L;
                    Time++;
                    now_place=L;
                } else {
                    dir=-dir;
                    Time+=2;
                    now_place=L;
                }

            }
            if(lL==llL&&L==lL&&llR==lR&&lR==R) {break;}

            llL=lL;llR=lR;
            lL=L;lR=R;
        }
        printf("%lld ",getsum(L,R)+b);
    }
    puts("");
}
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int t;
    scanf("%lld %lld", &c, &t);
    while(t--) solve();

    return 0;
}

/*
 0 2
 5 2
 1 1 1 1 1
 1 2 3 4 5
 1 0 2
 1 6 100
 6 4
 5 6 8 5 7 1
 -5 -2 1 4 7 9
 0 10
 11 8 100
 100 2 1
 4 5 1000000000000000
*/
