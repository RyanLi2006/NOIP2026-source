

#include <bits/stdc++.h>

using namespace std;

int n,q,c,T, L, R;
int a[500009], x[500009];
int sumL[500009], sumR[500009];
int nextL[500009], nextR[500009];
long long b,y,r;
bool flag;

int lb(int solo) {
    int ll = 1, rr = n;
    int res = 0;

    while(ll <= rr) {
        int mid = ll + rr >> 1;

        if(x[mid] < solo) {
            ll = mid + 1;
        }

        else{
            rr = mid - 1;
            res = mid;
        }
    }

    return res;
}

void Add () {
    stack<int> s;
    int sum = 0;
    memset(sumR, 0 , sizeof(sumR));
    memset(sumL, 0 , sizeof(sumL));

    for(int i = 1; i <= n; i++) {
        nextR[i] = n + 1;
        nextL[i] = 0;
    }

    for(int i = 1; i <= n; i++) {
        sumR[i] = sumR[i - 1] + a[i];
    }
    for(int i = n; i >= 1; i--) {
        sumL[i] = sumL[i + 1] + a[i];
    }

    for(int i = 1; i <= n; i++) {
        while(!s.empty() && a[i] >= a[s.top()] + sum) {
            sum += a[s.top()];
            nextR[s.top()] = i;
            s.pop();
        }

        s.push(i);
        sum = a[i];
    }

    while(!s.empty()) {
        s.pop();
    }

    for(int i = n; i >= 1; i--) {
        while(!s.empty() && a[i] >= a[s.top()] + sum) {
            sum += a[s.top()];
            nextL[s.top()] = i;
            s.pop();
        }

        s.push(i);
        sum = a[i];
    }
}

long long dfs(long long sum, long long t, int pos) {
    long long ans = sum;

    if(flag) {
        // can't win
        if(sum + b < a[pos]) {
            flag = !flag;
            ans = dfs(sum, t - (x[pos] - x[L]), L);
            return ans;
        }
        else{
            ans += a[pos];
        }

        //no time
        if(x[nextR[pos]] - x[pos] > t && nextR[pos] != n + 1) {
            ans += sumR[lb(x[pos] + t + 1) - 1] - sumR[(pos + 1) - 1];
            return ans;
        }

        //so ez
        if(nextR[pos] == n + 1) {
            if(x[n] - x[pos] > t) {
                ans += sumR[lb(x[pos] + t + 1) - 1] - sumR[(pos + 1) - 1];
                return ans;
            }

            ans += sumR[n] - sumR[(pos + 1) - 1];
            return ans;
        }

        // nextR->zhuan xiang dian

        ans += sumR[nextR[pos] - 1] - sumR[(pos + 1) - 1];
        R = nextR[pos];
        ans = dfs(ans, t - (x[nextR[pos]] - x[pos]), R);
        return ans;
    }

        // can't win
        if(sum + b < a[pos]) {
            flag = !flag;
            ans = dfs(sum, t - (x[R] - x[pos]), R);
            return ans;
        }
        else{
            ans += a[pos];
        }

        //no time
        if(x[pos] - x[nextL[pos]] > t && nextL[pos] != 0) {
            ans += sumL[lb(x[pos] - t)] - sumL[(pos - 1) + 1];
            return ans;
        }

        //so ez
        if(nextL[pos] == 0) {
            if(x[pos] - x[1] > t) {
                ans += sumL[lb(x[pos] - t)] - sumL[(pos - 1) + 1];
                return ans;
            }

            ans += sumL[1] - sumL[(pos - 1) + 1];
            return ans;
        }

        // nextL->zhuan xiang dian

        ans += sumL[nextL[pos] + 1] - sumL[(pos - 1) + 1];
        L = nextL[pos];
        ans = dfs(ans, t - (x[pos] - x[nextL[pos]]), L);
        return ans;
}


int main () {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    cin >> c >> T;

    while(T--) {
        flag = true;
        cin >> n >> q;

        for(int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for(int i = 1; i <= n; i++) {
            cin >> x[i];
        }
        Add();

        for(int i = 1; i <= q; i++) {
            long long solo;

            cin >> b >> solo >> r;
            y = lb(solo);

            if(y == 0) {
                cout << b << endl;
                continue;
            }

            r -= x[y] - solo;
            L = y - 1, R = y;
            cout << b + dfs(0, r, x[y]) << " ";
        }
        cout << endl;
    }

    return 0;
}
