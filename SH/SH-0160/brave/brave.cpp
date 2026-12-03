// Expected pts: 60

#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define lend '\n'
#define int ll

ll qread(){
    ll res = 0; bool neg=0;
    char ch=getchar();
    while(ch!='-' && !isdigit(ch)) ch=getchar();
    if(ch=='-') {neg=1; ch=getchar();}
    while(isdigit(ch)){res=res*10+ch-'0'; ch=getchar();}
    if(neg) return -res;
    return res;
}

void qwrite(ll x){
    if(x>9) qwrite(x/10);
    putchar('0'+x%10);
}

const int N = 500050;

int x[N], a[N];

int n,q;

// 通用（旧）
namespace pt1to9{
    int query(ll b, ll y, ll time){
        // to redo
        if(y > x[n]) return b;
        int R=lower_bound(x+1, x+n+1, y) - x;

        int L = R-1;

        bool to_right = 1;
        bool fail_flag = 0;

        do{
            if(to_right){
                if(R>n) break;

                time-=x[R]-y;
                y=x[R];
                if(time<0) break;

                if(b>=a[R]){
                    b+=a[R];
                    ++R;
                    fail_flag = false;
                }else{
                    if(fail_flag) break;
                    to_right = false; fail_flag = true;
                }
            }else{
                if(L<1) break;

                time-=y-x[L];
                y=x[L];
                if(time<0) break;

                if(b>=a[L]){
                    b+=a[L];
                    --L;
                    fail_flag = false;
                }else{
                    if(fail_flag) break;
                    to_right = true; fail_flag = true;
                }
            }
        } while(time>0);

        return b;
    }

    void pt(){
        n=qread(); q=qread();
        for(int i=1;i<=n;++i) a[i]=qread();
        for(int i=1;i<=n;++i) x[i]=qread();

        while(q--){
            ll b=qread();
            ll y=qread();
            ll r=qread();
            qwrite(query(b, y, r));
            putchar(' ');
        }
        putchar('\n');
    }
}

int prea[N];

// 性质C
// y位于最左侧

// 终止条件：sum(1..n-1)(a[i]) + b < a[n] -> b < a[n]-sum(1..n-1)(a[i])
// prea = sum(1..n-1)(a[i])
// delta_ = a[n]-prea
// prem = max(1..n)(delta[i])
namespace pt15to17{
    int prem[N];

    int query(ll b, ll y, ll time){
        // 最后一个<=x的
        int end1 = upper_bound(prem+1, prem+n+1, b)-prem-1;
        int end2 = upper_bound(x+1, x+n+1, y+time)-x-1;
        int end_ = min(end1,end2);

        return b+prea[end_];
    }

    void pt(){
        n=qread(); q=qread();
        for(int i=1;i<=n;++i){
            a[i]=qread();
            prea[i] = prea[i-1]+a[i];
            prem[i] = max(prem[i-1], a[i]-prea[i-1]);
        }
        for(int i=1;i<=n;++i) x[i]=qread();

        while(q--){
            ll b=qread();
            ll y=qread();
            ll r=qread();
            qwrite(query(b, y, r));
            putchar(' ');
        }
        putchar('\n');
    }
}

// 性质B + 通用
// a<=30
// 当b>=a_max时，直接二分找终点
namespace pt10to12{
    int a_max;

    int query(ll b, ll y, ll time){
        // to redo
        if(y > x[n]) return b;
        int R=lower_bound(x+1, x+n+1, y) - x;

        int L = R-1;

        bool to_right = 1;
        bool fail_flag = 0;
        bool ud_flag = 0;

        do{
            if(ud_flag){
                // undefeatable
                if(to_right){
                    if(R>n) break;
                    int left=R, right=n;
                    int max_reaching = 0;

                    while(left<=right){
                        int mid=(left+right)/2;
                        if(x[mid]-y <= time){
                            max_reaching=mid;
                            left = mid+1;
                        }else{
                            right = mid-1;
                        }
                    }

                    if(max_reaching) b+=prea[max_reaching]-prea[R-1];
                }else{
                    if(L<1) break;
                    int left=1, right=L;
                    int max_reaching = 0;

                    while(left<=right){
                        int mid=(left+right)/2;
                        if(y-x[mid] <= time){
                            max_reaching=mid;
                            right = mid-1;
                        }else{
                            left = mid+1;
                        }
                    }

                    if(max_reaching) b+=prea[L]-prea[max_reaching-1];
                }

                break;
            }
            if(to_right){
                if(R>n) break;

                time-=x[R]-y;
                y=x[R];
                if(time<0) break;

                if(b>=a[R]){
                    b+=a[R];
                    ++R;
                    fail_flag = false;
                    if(b>=a_max) ud_flag = true;
                }else{
                    if(fail_flag) break;
                    to_right = false; fail_flag = true;
                }
            }else{
                if(L<1) break;

                time-=y-x[L];
                y=x[L];
                if(time<0) break;

                if(b>=a[L]){
                    b+=a[L];
                    --L;
                    fail_flag = false;
                    if(b>=a_max) ud_flag = true;
                }else{
                    if(fail_flag) break;
                    to_right = true; fail_flag = true;
                }
            }
        } while(time>0);

        return b;
    }

    void pt(){
        a_max=0;
        n=qread(); q=qread();
        for(int i=1;i<=n;++i) {
            a[i]=qread();
            a_max=max(a_max, a[i]);
            prea[i] = prea[i-1]+a[i];
        }
        for(int i=1;i<=n;++i) x[i]=qread();

        while(q--){
            ll b=qread();
            ll y=qread();
            ll r=qread();
            qwrite(query(b, y, r));
            putchar(' ');
        }
        putchar('\n');
    }
}

int c,t;
signed main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);

    c=qread(); t=qread();
    while(t--){
        if(15<=c && c<=17) pt15to17::pt();
        else pt10to12::pt();
    }
    return 0;
}
