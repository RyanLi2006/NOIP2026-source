// 神秘数字：15745
// 洛谷关注 priority__queue !!!
#include <bits/stdc++.h>
using namespace std;
#define fir first
#define sec second
template <class TT>
using vc=vector<TT>;
const long long INF=1e9+5;

long long st1[500005][21], st2[500005][21];
int main(){ // 开 long long
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    long long test_case, T;
    cin >> test_case >> T;
    while(T--){
        long long n, q;
        cin >> n >> q;
        vc<long long> a(n+1), s(n+1);
        for(long long i=1;i <= n;i++){
            cin >> a[i];
            s[i]=s[i-1]+a[i];
        }
        vc<long long> x(n+1);
        for(long long i=1;i <= n;i++){
            cin >> x[i];
        }
        // 1 -> r 2 -> l
        for(long long i=1;i <= n;i++){
            for(long long j=1;j <= 20;j++){
                st1[i][j]=0;
                st2[i][j]=0;
            }
            st1[i][0]=a[i]-s[i-1];
            st2[i][0]=a[i]+s[i];
        }
        for(long long j=1;j <= 20;j++){
            for(long long i=1;i <= n-(1 << (j-1))+1;i++){
                st1[i][j]=max(st1[i][j-1], st1[i+(1 << (j-1))][j-1]);
                st2[i][j]=max(st2[i][j-1], st2[i+(1 << (j-1))][j-1]);
            }
        }
        auto get1=[&](long long l, long long r){
            long long t=log2(r-l+1);
            return max(st1[l][t], st1[r-(1 << t)+1][t]);
        };
        auto get2=[&](long long l, long long r){
            long long t=log2(r-l+1);
            return max(st2[l][t], st2[r-(1 << t)+1][t]);
        };
        for(long long i=1;i <= q;i++){
            long long b, y, rt;
            cin >> b >> y >> rt;
            if(x[n] < y){
                cout << b << " ";
                continue;
            }
            // r 限制的时间 b 初始攻击力 y 初始坐标
            long long nr=lower_bound(x.begin()+1, x.end(), y)-x.begin(), nl=nr-1, t=x[nr]-y, now=1;
            bool kl=0, kr=0;
            while(t <= rt){
                // cerr << i << " " << nl << " " << nr << "\n";
                if(now == 1){
                    if(nr > n) break;
                    if(a[nr] <= b){
                        // b+=a[nr];
                        // nr++;
                        // if(nr <= n) t+=x[nr]-x[nr-1];
                        // kr=0;
                        long long l=nr, r=n, res=-1;
                        while(l <= r){
                            long long mid=(l+r)/2;
                            if(b-s[nr-1] >= get1(nr, mid) && t+x[mid]-x[nr] <= rt){
                                l=mid+1;
                                res=mid;
                            }
                            else r=mid-1;
                        }
                        b+=s[res]-s[nr-1];
                        if(res+1 <= n) t+=x[res+1]-x[nr];
                        nr=res+1;
                        kr=0;
                    }
                    else{
                        if(kr) break;
                        now=0;
                        kr=1;
                        t+=x[nr]-x[nl];
                    }
                }
                else if(now == 0){
                    if(nl < 1) break;
                    if(a[nl] <= b){
                        // b+=a[nl];
                        // nl--;
                        // if(nl >= 1) t+=x[nl+1]-x[nl];
                        // kl=0;
                        long long l=1, r=nl, res=-1;
                        while(l <= r){
                            long long mid=(l+r)/2;
                            if(b+s[nl] >= get2(mid, nl) && t+x[nl]-x[mid] <= rt){
                                r=mid-1;
                                res=mid;
                            }
                            else l=mid+1;
                        }
                        b+=s[nl]-s[res-1];
                        if(res+1 <= n) t+=x[nl]-x[res-1];
                        nl=res-1;
                        kl=0;
                    }
                    else{
                        if(kl) break;
                        now=1;
                        kl=1;
                        t+=x[nr]-x[nl];
                    }
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
}