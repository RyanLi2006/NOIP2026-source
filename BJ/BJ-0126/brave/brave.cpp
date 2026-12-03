#include <bits/stdc++.h>
#define int long long
using namespace std;

// Property 1. the killed mobs in a challenge form an interval.
// Property 2. if b>=x(i), 2*x(i)>=x(i+1), ..., 2*x(i+k-1)>=x(i+k), then x(i~(i+k)) can be all killed.
// Let nxt[i] be the closest point to the right of i, and x(nxt[i]) > 2*x(i);
// So do pre[i].
// This is O(n) based on monotonic stack.
// if x(i) < y < x(i+1), consider points (i, pre[i], pre[pre[i]], ...) and (i+1, nxt[i+1], nxt[nxt[i+1]])
// We can divide the whole axle into segments based on these points.
// Property 3. There are at most 64 elements in the point sequences.
// So the complexity is enough for us to do brute force based on segments.
// Property 4. A dead loop is formed if and only if the warrior is stuck consecutively to its left and right.
// Complexity: O(n*log(n) + Q*(log(max A) + log(n)))


const int N = 500005;

int n, q, x[N], a[N], s[N];
int pre[N], nxt[N];

queue<int> pl, pr;
stack<int> st;
int b, y, r;

void solve() {
    while(st.size()) st.pop();
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i], s[i] = a[i] + s[i - 1];
    for(int i = 1; i <= n; i++) cin >> x[i], pre[i] = nxt[i] = 0;
    for(int i = 1; i <= n; i++) {
        while(st.size() && a[st.top()] * 2 < a[i]) nxt[st.top()] = i, st.pop();
        st.push(i);
    }
    while(st.size()) st.pop();

    for(int i = n; i >= 1; i--) {
        while(st.size() && a[st.top()] * 2 < a[i]) pre[st.top()] = i, st.pop();
        st.push(i);
    }

    while(q--) {
        cin >> b >> y >> r;
        while(pl.size()) pl.pop();
        while(pr.size()) pr.pop();
        int i = lower_bound(x + 1, x + n + 1, y) - x, t;
        if(x[i] - y > r) {
            cout << b << " ";
            continue;
        }

        if(i < n + 1) {
            t = i;
            while(t) pr.push(t), t = nxt[t];
            // printf("Right keypoint %lld\n", t),
        }
        pr.push(n + 1);
        if(i > 1) {
            t = i - 1;
            while(t) pl.push(t), t = pre[t];
            // printf("Left keypoint %lld\n", t),
        }
        pl.push(0);

        a[0] = a[n + 1] = 99824435392838453ll;
        x[0] = -1e9 - 7, x[n + 1] = 1e9 + 7;

        r -= (x[i] - y), y = x[i];
        bool fail_left = 0, fail_right = 0;
        int dir = 1;

        // The main loop is very hard to debug.
        while(1) {
            // fail_left = fail_right = 0;
            if(dir == 1) {
                if(pr.size()) {
                    t = pr.front();
                    // printf("Right queue poll %lld\n", t);
                    if(r < abs(y - x[t])) break;
                    else r -= abs(y - x[t]);
                    // if(b < a[t]) fail_right = 1, printf("Right failed\n"), dir *= -1;
                    if(b < a[t]) fail_right = 1, dir *= -1;
                    else {
                        fail_right = 0; pr.pop();
                        b += a[t];
                        if(r >= x[pr.front()] - x[t]) {
                            // printf("A whole segment can be cleared. y: %lld->%lld, r: %lld->%lld\n", y, x[pr.front()], r, r - (x[pr.front()] - x[t]));
                            y = x[pr.front()], r -= (x[pr.front()] - x[t]);
                            b += (s[pr.front() - 1] - s[t]);
                            // printf("b = %lld\n", b);
                        }
                        else {
                            int lst = upper_bound(x + t + 1, x + pr.front(), y + r) - x - 1;
                            // printf("Only a half is possible. Last position(idx): %lld\n", lst);
                            b += (s[lst] - s[t]);
                            // printf("b = %lld\n", b);
                            break;
                        }
                    }
                }
                else break;
            }
            else {
                if(pl.size()) {
                    t = pl.front();
                    // printf("Left queue poll %lld\n", t);
                    if(r < abs(y - x[t])) break;
                    else r -= abs(y - x[t]);
                    // if(b < a[t]) fail_left = 1, printf("Left failed\n"), dir *= -1;
                    if(b < a[t]) fail_left = 1, dir *= -1;
                    else {
                        fail_left = 0; pl.pop();
                        b += a[t];
                        if(r >= x[t] - x[pl.front()]) {
                            // printf("A whole segment can be cleared. y: %lld->%lld, r: %lld->%lld\n", y, x[pl.front()], r, r - (x[t] - x[pl.front()]));
                            y = x[pl.front()], r -= (x[t] - x[pl.front()]);
                            b += s[t - 1] - s[pl.front()];
                            // printf("b = %lld\n", b);
                        }

                        else {
                            int lst = lower_bound(x + pl.front() + 1, x + t, y - r) - x - 1;
                            // cout << "t = " << t << endl;
                            // printf("Only a half is possible. Last position(idx): %lld\n", lst);
                            b += (s[t - 1] - s[lst - 1]);
                            // printf("b = %lld\n", b);
                            break;
                        }
                    }
                }
                else break;
            }
            if(fail_left && fail_right) break;

        }
        cout << b << " ";
    }
    cout << endl;
    return;
}

signed main() {

    // freopen("brave.in", "r", stdin);
    // freopen("brave.out", "w", stdout);

    ios :: sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, T;
    cin >> c >> T;
    while(T--) solve();
    return 0;
}





