/*---------------------
by DRheEheAM (awa)-----
love hanser forever!---
---------------------*/
#include<bits/stdc++.h>
using namespace std;
#define intc constexpr int
typedef long long intl;
#define Cios ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
intc N=6e5+10;
int n,q;
intl a[N],x[N];
signed main () {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    Cios;
    int _c,T;
    cin>>_c>>T;
    while (T--) {
        cin>>n>>q;
        for (int i=1;i<=n;i++) cin>>a[i];
        for (int i=1;i<=n;i++) cin>>x[i];
        while (q--) {
            intl b,y,r;
            cin>>b>>y>>r;
            int ri=lower_bound(x+1,x+1+n,y)-x;
            int li=ri-1;
            bool rgh=1;
            int ifcnt=0;
            while (r) {
                if (ifcnt==2) break;
                if (rgh) {
                    if (ri>n) break;
                    intl dis=x[ri]-y;
                    if (dis>r) break;
                    r-=dis;
                    y=x[ri];
                    if (a[ri]>b) rgh=0,ifcnt++;
                    else b+=a[ri++],ifcnt=0;
                }
                else {
                    if (li<1) break;
                    intl dis=y-x[li];
                    if (dis>r) break;
                    r-=dis;
                    y=x[li];
                    if (a[li]>b) rgh=1,ifcnt++;
                    else b+=a[li--],ifcnt=0;
                }
            }
            cout<<b<<" \n"[q==0];
        }
    }
    return 0;
}

/*
g++ -g brave.cpp -o brave -std=c++14 -O2 -static && echo "finish" && ./brave && rm ./brave
*/
