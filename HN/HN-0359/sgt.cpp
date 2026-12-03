void update (int x, int y, int k, int p = 1) {
    int l = t [p]. l, r = t [p]. r;
    if (x <= l && r <= y) return apply (p, k);
    int mid = l + r >> 1; pushdown (p);
    if (x <= mid) update (x, y, k, lc, l, mid);
    if (mid < y) update (x, y, k, rc, mid + 1, r);
    pushup (p);
}

Node query (int x, int y, int p = 1) {
    int l = t [p]. l, r = t [p]. r;
    if (x <= l && r <= y) return t [p];
    int mid = l + r >> 1;
    if (y <= mid) return query (x, y, lc);
    else if (mid < x) return query (x, y, rc);
    else return merge (query (x, y, lc), query (x, y, rc));
}