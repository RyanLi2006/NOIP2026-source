# include <algorithm>
# include <iostream>
# include <vector>

using std::cin;
using std::cout;
using std::vector;

typedef long long ll;

constexpr ll INF = 0x3f3f3f3f3f3f3f3f;

# define ls (2 * p + 1)
# define rs (2 * p + 2)
struct SGT {
    struct node {
        ll mx{0};
        ll tag{0};

        inline void add(ll var) {
            mx += var;
            tag += var;
        }
    };

    vector<node> tree;

    SGT(int n, const vector<ll> &seq) {
        tree.resize(n * 4);
        build(0, 0, n - 1, seq);
    }

    void build(int p, int s, int t, const vector<ll> &seq) {
        if (s == t) {
            tree[p].mx = seq[s];
            return;
        }

        int mid = s + ((t - s) >> 1);

        build(ls, s, mid, seq);
        build(rs, mid + 1, t, seq);
        
        tree[p].mx = std::max(tree[ls].mx, tree[rs].mx);
    }

    inline void pushdown(int p) {
        tree[ls].add(tree[p].tag);
        tree[rs].add(tree[p].tag);
        tree[p].tag = 0;
    }

    void modify(int p, int s, int t, int ind, ll val) {
        if (s == t) {
            tree[p].mx = val;
            return;
        }

        int mid = s + ((t - s) >> 1);
        pushdown(p);

        if (ind <= mid) {
            modify(ls, s, mid, ind, val);
        } else {
            modify(rs, mid + 1, t, ind, val);
        }

        tree[p].mx = std::max(tree[ls].mx, tree[rs].mx);
    }

    inline void add(ll var) {
        tree[0].add(var);
    }

    int query1(int p, int s, int t, ll B) {  // for left part
        if (s == t) {
            return s - (tree[p].mx <= B);
        }

        int mid = s + ((t - s) >> 1);
        pushdown(p);

        if (tree[rs].mx <= B) {
            return query1(ls, s, mid, B);
        } else {
            return query1(rs, mid + 1, t, B);
        }
    }

    int query2(int p, int s, int t, ll B) {  // for right part
        if (s == t) {
            return s + (tree[p].mx <= B);
        }

        int mid = s + ((t - s) >> 1);
        pushdown(p);

        if (tree[ls].mx <= B) {
            return query2(rs, mid + 1, t, B);
        } else {
            return query2(ls, s, mid, B);
        }
    }
};
# undef ls
# undef rs

struct ele {
    int x;
    int val;
};

struct qu {
    int id;
    int x;
    int B;
    ll tim;
};

inline bool cmp_ele(ele A, ele B) {
    return A.x < B.x;
}

inline bool cmp(const qu &A, const qu &B) {
    return A.x < B.x;
}

int main() {
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr);

    std::freopen("brave.in", "r", stdin);
    std::freopen("brave.out", "w", stdout);

    int cid, T;
    cin >> cid >> T;

    while (T--) {
        int n, Q;
        cin >> n >> Q;

        vector<ele> seq(n);

        for (auto &A: seq) {
            cin >> A.val;
        }
        for (auto &A: seq) {
            cin >> A.x;
        }

        vector<ll> val_pre(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            val_pre[i + 1] = val_pre[i] + seq[i].val;
        }

        vector<qu> queries(Q);
        vector<ll> Ans(Q, 0);

        for (int id = 0; id < Q; ++id) {
            auto &qry = queries[id];
            cin >> qry.B >> qry.x >> qry.tim;
            qry.id = id;
        }

        std::sort(queries.begin(), queries.end(), cmp);

        vector<ll> ini_pre(n, 0);

        for (int i = 0; i < n; ++i) {
            ini_pre[i] = seq[i].val;
        }
        for (int i = 0; i < n - 1; ++i) {
            ini_pre[i + 1] += ini_pre[i];
        }
        for (int i = 0; i < n; ++i) {
            ini_pre[i] = seq[i].val - ini_pre[i] + seq[i].val;
        }

        vector<ll> ini_suf(n, -INF);

        SGT left(n, ini_suf), right(n, ini_pre);

        int qid = 0;
        for (int i = 0; i < n; ++i) {
            while (qid < Q && queries[qid].x < seq[i].x) {
                auto &ans = Ans[queries[qid].id];

                int cur_l = i - 1, cur_r = i;
                int curx = queries[qid].x;
                ll curB = queries[qid].B;
                ll rem = queries[qid].tim;  // time remain
                while (true) {
                    int prel = cur_l, prer = cur_r;

                    if (cur_r >= n) {
                        break;
                    }

                    int nxt_r = right.query2(0, 0, n - 1, curB - (val_pre[prer] - val_pre[i]));
                    if (nxt_r >= n || seq[nxt_r].x - curx > rem) {
                        int endp = int(std::upper_bound(seq.begin(), seq.end(), 
                                                        ele{int(std::min(1'000'000'001ll, curx + rem)), 0}, cmp_ele) - seq.begin()) - 1;
                        if (endp >= prer) {
                            ans += val_pre[endp + 1] - val_pre[prer];
                        }

                        break;
                    }
                    rem -= seq[nxt_r].x - curx;
                    curx = seq[nxt_r].x;
                    ans += val_pre[nxt_r] - val_pre[prer];
                    curB += val_pre[nxt_r] - val_pre[prer];
                    cur_r = nxt_r;

                    if (cur_l < 0) {
                        break;
                    }

                    int nxt_l = left.query1(0, 0, n - 1, curB - (val_pre[i] - val_pre[prel + 1]));
                    if (nxt_l < 0 || curx - seq[nxt_l].x > rem) {
                        int endp = int(std::lower_bound(seq.begin(), seq.end(),
                                                        ele{int(std::max(-1'000'000'001ll, curx - rem)), 0}, cmp_ele) - seq.begin());
                        if (endp <= prel) {
                            ans += val_pre[prel + 1] - val_pre[endp];
                        }

                        break;
                    }
                    rem -= curx - seq[nxt_l].x;
                    curx = seq[nxt_l].x;
                    ans += val_pre[prel + 1] - val_pre[nxt_l + 1];
                    curB += val_pre[prel + 1] - val_pre[nxt_l + 1];
                    cur_l = nxt_l;

                    if (prel == cur_l && prer == cur_r) {
                        break;
                    }
                }

                qid += 1;
            }

            left.add(-seq[i].val);
            left.modify(0, 0, n - 1, i, seq[i].val);
            right.add(seq[i].val);
            right.modify(0, 0, n - 1, i, -INF);
        }

        for (auto &qry: queries) {
            Ans[qry.id] += qry.B;
        }

        for (auto a: Ans) {
            cout << a << " ";
        }
        cout << "\n";
    }

    return 0;
}
