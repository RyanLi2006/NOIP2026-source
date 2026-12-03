// brave

#include <bits/stdc++.h>
using namespace std;
#define int long long

bool mbegin;

const int N = 12e5 + 10;
struct T {
    int b, y, r;
}gQ[N], zero;
int gT[N * 4], gA[N], gB[N], gSum[N], gX[N], gLsh[N], gAns[N], kcur;

inline int Max(int x, int y) {
    return (x > y) ? x : y;
}

inline int Pre(int x) {
    return upper_bound(gLsh + 1, gLsh + kcur + 1, x) - gLsh - 1;
}

inline int Nxt(int x) {
    return lower_bound(gLsh + 1, gLsh + kcur + 1, x) - gLsh;
}

inline void PushUp(int p) {
    gT[p] = Max(gT[p * 2], gT[p * 2 + 1]);
}

void Build(int p, int l, int r) {
    if (l == r) {
        gT[p] = gB[l];
        return;
    }

    int mid = (l + r) / 2;
    Build(p * 2, l, mid);
    Build(p * 2 + 1, mid + 1, r);

    PushUp(p);
}

int QueryMax(int p, int l, int r, int x, int y) {
    if (x > r || y < l || x > y) return 0;
    if (x <= l && r <= y) return gT[p];

    int mid = (l + r) / 2, mx = 0;
    if (x <= mid) mx = Max(mx, QueryMax(p * 2, l, mid, x, y));
    if (y > mid) mx = Max(mx, QueryMax(p * 2 + 1, mid + 1, r, x, y));

    return mx;
}

int FindLft(int p, int l, int r, int x, int y, int d) {
    if (x > r || y < l || x > y || gT[p] < d) return -1;
    if (x <= l && r <= y) {
        if (l == r) {
            if (gT[p] >= d) return l;
            return -1;
        }

        int mid = (l + r) / 2, res = FindLft(p * 2 + 1, mid + 1, r, x, y, d); if (res != -1) return res;
        return FindLft(p * 2, l, mid, x, y, d);
    }

    int mid = (l + r) / 2, res = FindLft(p * 2 + 1, mid + 1, r, x, y, d); if (res != -1) return res;
    return FindLft(p * 2, l, mid, x, y, d);
}

int FindRht(int p, int l, int r, int x, int y, int d) {
    if (x > r || y < l || x > y || gT[p] < d) return -1;
    if (x <= l && r <= y) {
        if (l == r) {
            if (gT[p] >= d) return l;
            return -1;
        }

        int mid = (l + r) / 2, res = FindRht(p * 2, l, mid, x, y, d); if (res != -1) return res;
        return FindRht(p * 2 + 1, mid + 1, r, x, y, d);
    }

    int mid = (l + r) / 2, res = FindRht(p * 2, l, mid, x, y, d); if (res != -1) return res;
    return FindRht(p * 2 + 1, mid + 1, r, x, y, d);
}

bool mend;

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    int t;
    cin >> t >> t;

    while (t--) {
        int n, q;
        cin >> n >> q;

        int cur = 0;
        for (int i = 1; i <= n; i++) cin >> gA[i];
        for (int i = 1; i <= n; i++) cin >> gX[i], gLsh[++cur] = gX[i];
        for (int i = 1; i <= q; i++) cin >> gQ[i].b >> gQ[i].y >> gQ[i].r, gLsh[++cur] = gQ[i].y;

        sort(gLsh + 1, gLsh + cur + 1);
        kcur = unique(gLsh + 1, gLsh + cur + 1) - gLsh - 1;

        for (int i = 1; i <= n; i++) gX[i] = Nxt(gX[i]);
        for (int i = 1; i <= q; i++) gQ[i].y = Nxt(gQ[i].y);
        for (int i = 1; i <= n; i++) gB[gX[i]] += gA[i];
        for (int i = 1; i <= kcur; i++) gSum[i] = gSum[i - 1] + gB[i];

        Build(1, 1, kcur);
        for (int i = 1; i <= q; i++) {
            int b = gQ[i].b, y = gQ[i].y, hyw = gQ[i].r, pos = y, tim = 0, dir = 1, atk = b, L = pos, R = pos; bool fir = true;
            while (1) {
                int yuan = atk;
                if (dir == 1) {
                    int Lim = min(kcur, Pre(gLsh[pos] + hyw - tim)); bool FL = false;
                    while (1) {
                        if (FL) {
                            if (pos > Lim) goto nxt;
                            int fgx = FindRht(1, 1, kcur, pos, Lim, atk + 1);
                            if (fgx == -1) fgx = Lim;
                            else fgx--;
                            if (fgx == Lim) {
                                R = max(R, Lim);
                                atk = gSum[R] - gSum[L - 1] + b;
                                goto nxt;
                            }

                            if (fgx == pos - 1) break;
                            tim += gLsh[fgx + 1] - gLsh[pos];
                            pos = fgx + 1;
                            R = max(R, fgx);
                            atk = gSum[R] - gSum[L - 1] + b;
                        } else {
                            if (pos + 1 > Lim) goto nxt;
                            int fgx = FindRht(1, 1, kcur, pos + 1, Lim, atk + 1);
                            if (fgx == -1) fgx = Lim;
                            else fgx--;
                            if (fgx == Lim) {
                                R = max(R, Lim);
                                atk = gSum[R] - gSum[L - 1] + b;
                                goto nxt;
                            }

                            if (fgx == pos) {
                                tim += gLsh[fgx + 1] - gLsh[fgx];
                                pos = fgx + 1;
                                break;
                            }

                            tim += gLsh[fgx + 1] - gLsh[pos];
                            pos = fgx + 1;
                            R = max(R, fgx);
                            atk = gSum[R] - gSum[L - 1] + b;
                        } FL = true;
                    }
                } else {
                    int Lim = Max(1LL, Nxt(gLsh[pos] - hyw + tim)); bool FL = false;
                    while (1) {
                        if (FL) {
                            if (Lim > pos) goto nxt;
                            int fgx = FindLft(1, 1, kcur, Lim, pos, atk + 1);
                            if (fgx == -1) fgx = Lim;
                            else fgx++;
                            if (fgx == Lim) {
                                L = min(L, Lim);
                                atk = gSum[R] - gSum[L - 1] + b;
                                goto nxt;
                            }

                            if (fgx == pos + 1) break;
                            tim += gLsh[pos] - gLsh[fgx - 1];
                            pos = fgx - 1;
                            L = min(L, fgx);
                            atk = gSum[R] - gSum[L - 1] + b;
                        } else {
                            if (Lim > pos - 1) goto nxt;
                            int fgx = FindLft(1, 1, kcur, Lim, pos - 1, atk + 1);
                            if (fgx == -1) fgx = Lim + 1;
                            else fgx++;
                            if (fgx == Lim) {
                                L = min(L, Lim);
                                atk = gSum[R] - gSum[L - 1] + b;
                                goto nxt;
                            }

                            if (fgx == pos) {
                                tim += gLsh[fgx] - gLsh[fgx - 1];
                                pos = fgx - 1;
                                break;
                            }

                            tim += gLsh[pos] - gLsh[fgx - 1];
                            pos = fgx - 1;
                            L = min(L, fgx);
                            atk = gSum[R] - gSum[L - 1] + b;
                        } FL = true;
                    }
                }

                dir *= -1;
                if (!fir && atk == yuan) break;
                fir = false;
            }

            nxt: ;
            gAns[i] = gSum[R] - gSum[L - 1] + b;
        }

        for (int i = 1; i <= q; i++) cout << gAns[i] << ' ';
        cout << '\n';

        int lim = max({n, q, kcur}) + 5;
        for (int i = 0; i <= lim + 5; i++) gA[i] = gB[i] = gSum[i] = gX[i] = gLsh[i] = gAns[i] = 0, gQ[i] = zero;
        kcur = 0;
    }

    cerr << abs(&mend - &mbegin) / 1048576.0 << " " << 1.0 * clock() / CLOCKS_PER_SEC << endl;
    return 0;
}