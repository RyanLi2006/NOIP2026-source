#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 5;
int n, m;
int Val[N], Pos[N], Front[N], Back[N];

struct SegmentTree {
    struct Point { int l, r, Tag, Max, Min, Cnt; } tree[N << 2];
    int Flag = 0;

    void Add_tag(int pos, int K) {
        tree[pos].Tag += K;
        tree[pos].Max += K;
        tree[pos].Min += K;
    }

    void Push_up(int pos) {
        tree[pos].Max = max(tree[pos << 1].Max, tree[pos << 1 | 1].Max);
        tree[pos].Min = min(tree[pos << 1].Min, tree[pos << 1 | 1].Min);
        tree[pos].Cnt = tree[pos << 1].Cnt + tree[pos << 1 | 1].Cnt;
    }

    void Push_down(int pos) {
        if(!tree[pos].Tag) return;
        Add_tag(pos << 1, tree[pos].Tag);  Add_tag(pos << 1 | 1, tree[pos].Tag);
        tree[pos].Tag = 0;
    }

    void Build(int pos, int L, int R, int Color) {
        tree[pos].l = L, tree[pos].r = R, tree[pos].Tag = 0;
        if(L == R) {
            int Value;
            if(Color == 0) Value = Val[L] - Back[L + 1];
            if(Color == 1) Value = Val[L] - Front[L - 1];

            tree[pos].Max = tree[pos].Min = Value;  tree[pos].Cnt = (Value > 0);
            return;
        }

        int mid = L + R >> 1, Left_son = pos << 1, Right_son = pos << 1 | 1;
        Build(Left_son, L, mid, Color);
        Build(Right_son, mid + 1, R, Color);

        Push_up(pos);
    }

    void Update(int pos, int L, int R, int K) {
        if(tree[pos].r < L || R < tree[pos].l) return;
        if(L <= tree[pos].l && tree[pos].r <= R) {
            if(!Flag) Add_tag(pos, K);

            if(tree[pos].Max <= 0) { tree[pos].Cnt = 0;  return; }
            if(tree[pos].Min > 0) { tree[pos].Cnt = tree[pos].r - tree[pos].l + 1;  return; }
            if(tree[pos].l == tree[pos].r) { tree[pos].Cnt = (tree[pos].Max > 0);  return; }

            Flag++;

            Push_down(pos);  

            int Left_son = pos << 1, Right_son = pos << 1 | 1;
            Update(Left_son, L, R, K);
            Update(Right_son, L, R, K);

            Push_up(pos);

            Flag--;

            return;
        }

        Push_down(pos);

        int Left_son = pos << 1, Right_son = pos << 1 | 1;
        Update(Left_son, L, R, K);
        Update(Right_son, L, R, K);

        Push_up(pos);
    }

    int Check(int pos, int L, int R) {
        if(tree[pos].r < L || R < tree[pos].l) return 0;
        if(L <= tree[pos].l && tree[pos].r <= R) return tree[pos].Cnt;

        Push_down(pos);

        int Left_son = pos << 1, Right_son = pos << 1 | 1, res = 0;
        res += Check(Left_son, L, R);
        res += Check(Right_son, L, R);

        return res;
    }

    int Find(int pos, int K) {
        if(tree[pos].l == tree[pos].r) return tree[pos].l;

        Push_down(pos);

        int Left_son = pos << 1, Right_son = pos << 1 | 1;
        if(tree[Left_son].Cnt >= K) return Find(Left_son, K);
        else return Find(Right_son, K - tree[Left_son].Cnt);
    }
} MoveLeft, MoveRight;

void Solve() {
    int X, Start, T;  cin >> X >> Start >> T;
    
    int Num = 0, Counter = 0;
    int L = upper_bound(Pos + 1, Pos + n + 1, Start) - Pos - 1;
    int R = lower_bound(Pos + 1, Pos + n + 1, Start) - Pos;

    // cout << L << " " << R << " " << Front[R - 1] - X << '\n';

    while(true) {
        if(R > n || T < 0) { cout << X << " ";  return; }

        MoveRight.Update(1, R, n, Front[R - 1] - X);

        // for(int i = 1; i <= 13; i++) {
        //     cout << "Seg: " << i << " " << MoveRight.tree[i].Max << " " << MoveRight.tree[i].Min << " " << MoveRight.tree[i].Cnt << '\n';
        // }

        if(!MoveRight.Check(1, R, n)) {
            MoveRight.Update(1, R, n, X - Front[R - 1]);

            int End = upper_bound(Pos + 1, Pos + n + 1, Start + T) - Pos - 1;
            cout << X + Front[End] - Front[R - 1] << " ";

            return;
        }

        Num = MoveRight.Check(1, 1, R - 1);
        int WallRight = MoveRight.Find(1, Num + 1);

        // cout << "WR: " << WallRight << '\n';

        if(WallRight == R && Counter) {
            MoveRight.Update(1, R, n, X - Front[R - 1]);

            cout << X << " ";

            return;
        }

        if(Pos[WallRight] - Start > T) {
            MoveRight.Update(1, R, n, X - Front[R - 1]);

            int End = upper_bound(Pos + 1, Pos + n + 1, Start + T) - Pos - 1;
            cout << X + Front[End] - Front[R - 1] << " ";

            return;
        }

        MoveRight.Update(1, R, n, X - Front[R - 1]);

        X += Front[WallRight - 1] - Front[R - 1];
        T -= (Pos[WallRight] - Start) << 1;
        R = WallRight;



        if(L < 1 || T < 0) { cout << X << " ";  return; }

        MoveLeft.Update(1, 1, L, Back[L + 1] - X);

        if(!MoveLeft.Check(1, 1, L)) {
            MoveLeft.Update(1, 1, L, X - Back[L + 1]);

            int End = lower_bound(Pos + 1, Pos + n + 1, Start - T) - Pos;
            cout << X + Back[End] - Back[L + 1] << " ";

            return;
        }

        Num = MoveLeft.Check(1, 1, L);
        int WallLeft = MoveLeft.Find(1, Num);

        if(WallLeft == L && Counter) {
            MoveLeft.Update(1, 1, L, X - Back[L + 1]);

            cout << X << " ";

            return;
        }

        if(Start - Pos[WallLeft] > T) {
            MoveLeft.Update(1, 1, L, X - Back[L + 1]);

            int End = lower_bound(Pos + 1, Pos + n + 1, Start - T) - Pos;
            cout << X + Back[End] - Back[L + 1] << " ";

            return;
        }

        MoveLeft.Update(1, 1, L, X - Back[L + 1]);

        X += Back[WallLeft + 1] - Back[L + 1];
        T -= (Start - Pos[WallLeft]) << 1;
        L = WallLeft;

        Counter++;
    }
}

void Main() {
    cin >> n >> m;  Front[0] = Back[n + 1] = 0;
    for(int i = 1; i <= n; i++) cin >> Val[i];
    for(int i = 1; i <= n; i++) cin >> Pos[i];
    for(int i = 1; i <= n; i++) Front[i] = Front[i - 1] + Val[i];
    for(int i = n; i >= 1; i--) Back[i] = Back[i + 1] + Val[i];
    MoveLeft.Build(1, 1, n, 0);  MoveRight.Build(1, 1, n, 1);
    MoveLeft.Flag = MoveRight.Flag = 0;

    while(m--) Solve();  cout << '\n';
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);  cout.tie(nullptr);

    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int Color, Times;  cin >> Color >> Times;
    while(Times--) Main();
    return 0;
}