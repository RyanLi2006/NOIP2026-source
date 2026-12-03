//568571?????????????????????????
#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int N = 5e5 + 10;
int c, t, n, q;
ll a[N], pos[N];
ll sum[N];
ll st[20][N];

ll chk(int l, int r){
    int k = 31 ^ __builtin_clz(r - l + 1);
    return max(st[k][l], st[k][r-(1<<k)+1]);
}
int fndr(int ps, ll att){
    int l = ps, r = n;
    if(a[ps] > att) return ps;
    while(l < r){
        int mid = l + r + 1 >> 1;
        if(chk(ps, mid) <= att){
            l = mid;
        } else {
            r = mid - 1;
        }
    }
    // printf("fndr %d %lld %d\n", ps, att, l);
    return l+1;
}
int fndl(int ps, ll att){
    int l = 1, r = ps;
    if(a[ps] > att) return ps;
    while(l < r){
        int mid = l + r >> 1;
        if(chk(mid, ps) <= att){
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    return l-1;
}
ll car(int ps, ll now, ll len){
    if(now + len >= pos[n]){
        return sum[n] - sum[ps-1];
    } else if(now + len < pos[ps]){
        return 0;
    }
    int l = ps, r = n;
    while(l < r){
        int mid = l + r + 1 >> 1;
        if(now + len >= pos[mid]){
            l = mid;
        } else {
            r = mid - 1;
        }
    }
    return sum[l] - sum[ps-1];
}
ll cal(int ps, ll now, ll len){
    if(now - len <= pos[1]){
        return sum[ps];
    } else if(now - len > pos[ps]){
        return 0;
    }
    int l = 1, r = ps;
    while(l < r){
        int mid = l + r >> 1;
        if(now - len <= pos[mid]){
            r = mid;
        } else {
            l = mid + 1;
        }
    }
    return sum[ps] - sum[l-1];
}

int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t --){
        scanf("%d%d", &n, &q);
        for(int i = 1; i <= n; ++ i){
            scanf("%lld", &a[i]);
            sum[i] = sum[i-1] + a[i];
            st[0][i] = a[i];
        }
        a[0] = a[n+1] = 1e18;
        st[0][0] = st[0][n+1] = 1e18;
        for(int i = 1; i < 20; ++ i){
            for(int j = 0; j + (1 << i) - 1 <= n + 1; ++ j){
                st[i][j] = max(st[i-1][j], st[i-1][j+(1<<i-1)]);
            }
        }
        for(int i = 1; i <= n; ++ i){
            scanf("%lld", &pos[i]);
        }
        pos[0] = -1e18, pos[n+1] = 1e18;
        while(q --){
            ll att, now, len;
            scanf("%lld%lld%lld", &att, &now, &len);
            if(now > pos[n]){
                printf("%lld ", att);
            } else {
                int l, r;
                if(now < pos[1]){
                    l = 0, r = 1;
                } else {
                    int L = 1, R = n;
                    while(L < R){
                        int mid = L + R + 1 >> 1;
                        if(pos[mid] > now){
                            R = mid - 1;
                        } else {
                            L = mid;
                        }
                    }
                    l = L, r = R + 1;
                }
                int dir = 1;
                // puts("----------------");
                while(true){
                    // printf("%d %d %d %lld %lld %lld\n", l, r, dir, att, now, len);
                    if(att < a[l] && att < a[r]){
                        break;
                    }
                    if(dir == 1){
                        if(pos[r] - now > len){
                            break;
                        }
                        if(a[r] > att){
                            len -= pos[r] - now;
                            now = pos[r];
                            dir = 0;
                        } else {
                            int R = fndr(r, att);
                            // printf("%d %d %d\n", R, now, len);
                            if(pos[R] - now <= len){
                                len -= pos[R-1] - now;
                                if(R - 1 >= r){
                                    att += sum[R-1] - sum[r-1];
                                    now = pos[R-1];
                                }
                                if(a[R] <= att){
                                    att += a[R];
                                    len -= pos[R] - now;
                                    now = pos[R];
                                    r = R + 1;
                                } else {
                                    len -= pos[R] - now;
                                    now = pos[R];
                                    r = R;
                                    dir = 0;
                                }
                            } else {
                                att += car(r, now, len);
                                break;
                            }
                        }
                    } else {
                        if(now - pos[l] > len){
                            break;
                        }
                        if(a[l] > att){
                            len -= now - pos[l];
                            now = pos[l];
                            dir = 1;
                        } else {
                            int L = fndl(l, att);
                            if(now - pos[L] <= len){
                                len -= now - pos[L+1];
                                if(l >= L + 1){
                                    att += sum[l] - sum[L];
                                    now = pos[L+1];
                                }
                                if(a[L] <= att){
                                    att += a[L];
                                    len -= now - pos[L];
                                    now = pos[L];
                                    l = L - 1;
                                } else {
                                    len -= now - pos[L];
                                    now = pos[L];
                                    l = L;
                                    dir = 1;
                                }
                            } else {
                                att += cal(l, now, len);
                                break;
                            }
                        }
                    }
                    if(len == 0){
                        break;
                    }
                }
                printf("%lld ", att);
            }
        }
        printf("\n");
    }
    return 0;
}