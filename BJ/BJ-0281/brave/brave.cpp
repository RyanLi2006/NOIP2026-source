#include <bits/stdc++.h>
int w[500010],p[500010];
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);
    std::cout.tie(0);
    int c,t,n,q,b,y,r;
    std::cin>>c>>t;
    for(;t--;) {
        std::cin>>n>>q;
        for(int i = 1;i <= n;i++) {
            std::cin>>w[i];
        }
        for(int i = 1;i <= n;i++) {
            std::cin>>p[i];
        }
        for(;q--;) {
            std::cin>>b>>y>>r;
            int pl = 1,pr = n;
            if(y > p[n]) {
                std::cout<<b<<" ";
                continue;
            }
            for(;pl<pr;) {
                int mid = pl+pr>>1;
                if(p[mid] > y) {
                    pr = mid;
                }
                else {
                    pl = mid+1;
                }
            }
            int ql = pl-1,qr = pl;
            bool cur = 1;
            bool fail = 0;
            for(;;) {
                if(cur) {
                    if(r < p[qr]-y || qr > n) {
                        std::cout<<b<<" ";
                        break;
                    }
                    r -= (p[qr]-y);
                    y = p[qr];
                    if(w[qr] <= b) {
                        b += w[qr];
                        qr++;
                        fail = 0;
                    }
                    else {
                        if(fail) {
                            std::cout<<b<<" ";
                            break;
                        }
                        cur^=1;
                        fail = 1;
                    }
                }
                else {
                    if(r < y-p[ql] || ql < 1) {
                        std::cout<<b<<" ";
                        break;
                    }
                    r -= (y-p[ql]);
                    y = p[ql];
                    if(w[ql] <= b) {
                        b += w[ql];
                        ql--;
                        fail = 0;
                    }
                    else {
                        if(fail) {
                            std::cout<<b<<" ";
                            break;
                        }
                        cur^=1;
                        fail = 1;
                    }
                }
            }
        }
        std::cout<<"\n";
    }
}
