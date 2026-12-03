#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;

struct Brave {
    int b; // 挑战开始时勇者的攻击力
    int y; // 坐标
    int r; // 该次挑战的时长。
    bool dir;
};
struct Enemy {
    int a; // 攻击力
    int x; // 坐标
    bool die;
    
    bool operator<(const Enemy& ot) const {
        return x < ot.x;
    }
};

ifstream fin;
ofstream fout;

const int N = 5e5 + 10;
int n, q;
Enemy enemys[N];
Brave braves[N];

int find(int x) {
    int l = 1, r = n;
    int ans = n + 1, mid;
    while (l <= r) {
        mid = (l + r) >> 1;
        if (enemys[mid].x >= x) {
            ans = mid;
            r = mid - 1;
        }
        else {
            l = mid + 1;
        }
    }
    return ans;
}

void specialA() {
    fin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        fin >> enemys[i].a;
        enemys[i].die = false;
    }
    for (int i = 1; i <= n; ++i) fin >> enemys[i].x;
    for (int i = 1; i <= q; ++i) 
        fin >> braves[i].b >> braves[i].y >> braves[i].r;
    sort(enemys + 1, enemys + 1 + n);
    for (int i = 1; i <= q; ++i) {
        Brave brave = braves[i];
        brave.dir = true;
        int right = find(brave.y);
        int left = right - 1;
        int next = right;
        while (brave.r > 0) {
            if (next < 1 || next > n) break;
            if (abs(enemys[next].x - brave.y) > brave.r) break;
            if (enemys[left].a > brave.b && enemys[right].a > brave.b) break;
            brave.r -= abs(enemys[next].x - brave.y);
            brave.y = enemys[next].x;
            if (brave.b >= enemys[next].a) {
                brave.b += enemys[next].a;
                enemys[next].die = true;
                if (brave.dir) right++;
                else left--;
            }
            else {
                brave.dir = 1 - brave.dir;
            }
            if (brave.dir) next = right;
            else next = left;
        }
        fout << brave.b << " ";
    }
    fout << endl;
}
void specialB() {
    vector<int> asum(n + 1);
    fin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        fin >> enemys[i].a;
        enemys[i].die = false;
        asum[i] = asum[i - 1] + enemys[i].a;
    }
    for (int i = 1; i <= n; ++i) fin >> enemys[i].x;
    for (int i = 1; i <= q; ++i) 
        fin >> braves[i].b >> braves[i].y >> braves[i].r;
    sort(enemys + 1, enemys + 1 + n);
    for (int i = 1; i <= q; ++i) {
        Brave brave = braves[i];
        brave.dir = true;
        int right = find(brave.y);
        int left = right - 1;
        int next = right;
        if (brave.b >= 30) {
            int e = find(brave.y + brave.r);
            int ans = asum[e];
            if (next > 1) ans -= asum[next - 1];
            fout << ans + brave.r << " ";
            continue;
        }
        while (brave.r > 0) {
            if (next < 1 || next > n) break;
            if (abs(enemys[next].x - brave.y) > brave.r) break;
            if (enemys[left].a > brave.b && enemys[right].a > brave.b) break;
            brave.r -= abs(enemys[next].x - brave.y);
            brave.y = enemys[next].x;
            if (brave.b >= enemys[next].a) {
                brave.b += enemys[next].a;
                enemys[next].die = true;
                if (brave.dir) right++;
                else left--;
            }
            else {
                brave.dir = 1 - brave.dir;
            }
            if (brave.dir) next = right;
            else next = left;
        }
        fout << brave.b << " ";
    }
    fout << endl;
}
void specialC() {
    fin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        fin >> enemys[i].a;
        enemys[i].die = false;
    }
    for (int i = 1; i <= n; ++i) fin >> enemys[i].x;
    for (int i = 1; i <= q; ++i) 
        fin >> braves[i].b >> braves[i].y >> braves[i].r;
    sort(enemys + 1, enemys + 1 + n);
    for (int i = 1; i <= q; ++i) {
        Brave brave = braves[i];
        int next = 1;
        while (brave.r > 0) {
            brave.r -= enemys[next].x - brave.y;
            if (brave.r <= 0) break;
            brave.y = enemys[next].x;
            if (brave.b >= enemys[next].a) {
                brave.b += enemys[next].a;
            }
            else break;
            next++;
        }
        fout << brave.b << " ";
    }
    fout << endl;
}
void specialD() {
    specialA();
}
void baoli() {
    specialA();
}

signed main() {
    fin.open("brave.in");
    fout.open("brave.out");

    int c; fin >> c;
    int t; fin >> t;
    while (t--) {
        // if (c == 0) specialA();
        if (c == 1 || c == 2) specialA();
        else if (c == 3) specialB();
        else if (c >= 4 && c <= 6) specialA();
        else if (c >= 10 && c <= 12) specialB();
        else if (c >= 15 && c <= 17) specialC();
        else if (c == 18 || c == 19) specialD();
        else baoli();
    }

    fin.close();
    fout.close();
    return 0;
}