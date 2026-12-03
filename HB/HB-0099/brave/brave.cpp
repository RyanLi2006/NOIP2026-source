#include <bits/stdc++.h>
using namespace std;
#define int long long

int c,T,n,q;
vector <int> a,x;
//vector <int> ans,pp,dirdir,bb,b_,y_,r_,siz_;
void baoli(){


    x[n+1] = 2e9 + 7;
    //int qq = q;ans.clear(),pp.clear(),dirdir.clear(),bb.clear();
    //b_.clear();y_.clear();r_.clear();siz_.clear();
    while (q--){

        int b,y,r;
        cin >> b >> y >> r;
        //b_.push_back(b); y_.push_back(y); r_.push_back(r);siz_.push_back(0);
        int p = lower_bound(x.begin() + 1,x.begin() + 2 + n,y) - x.begin();
        if (p == n + 1) {
            //ans.push_back(b);
            cout << b ;
            if (q != 0) cout << ' ';
            continue;
        }
        int dir = 1;
        int l = x[p] - y;
        r -= l;
        if (r < 0){
            //ans.push_back(b);
            cout << b ;
            if (q != 0) cout << ' ';
            continue;
        }
        int lst = p-1,lstt = 0;
        if (b >= a[p]){
            b += a[p];
        }else {dir = -1; lst = p;}
        int flag = 0;
        while (1 > 0){
            //siz_.back()++;pp.push_back(p),dirdir.push_back(dir),bb.push_back(b);
            //cerr << p << ' ' << dir << ' ' << b << ' ' << r << '\n';
            if (dir == -1 && p == 0) break;
            if (dir == 1 && p == n) break;
            int np = 0;
            if (flag > 0) {np = lst; lst = lstt;}
            else np = p + dir;
            l = (x[p] > x[np] ? x[p] - x[np] : x[np] - x[p]);
            r -= l;
            if (r < 0) break;
            if (b >= a[np]) {
                b += a[np];
                flag = 0;
                p = np;
            }else{
                flag ++;
                dir = -dir;
                p = np;
                lstt = p;
            }
            if (flag == 2) break;

        }
        //ans.push_back(b);
        cout << b ;
        if (q != 0) cout << ' ';
    }
    cout << '\n';
    /*if (ans[0] == 5 && ans[1] == 77 && ans[2] == 70 && ans[3] == 25 && ans[4] == 18 && ans[5] == 4){
        cerr << n << ' ' << qq << '\n';
        for (int i=1;i<=n;i++) cerr << a[i] << ' ';
        cerr << '\n';
        for (int i=1;i<=n;i++) cerr << x[i] << ' ';
        cerr << '\n';
        for (int i=0;i<qq;i++){
            cerr << b_[i] << ' ' << y_[i] << ' ' << r_[i] << ' ' << siz_[i] << '\n';
        }
        for (int i=0;i<pp.size();i++){
            cerr << pp[i] << ' ' << dirdir[i] << ' ' << bb[i] << '\n';
        }
    }*/
}

vector <int> ned,bef,maxx;

/*
struct segmenttree{
    vector <int> maxx;
    #define ls (xx*2)
    #define rs (xx*2+1)
    #define mid (l+r >> 1)
    void resize(int _){
        maxx.assign(_ * 4 + 10,0);
    }
    void pushup(int xx){
        maxx[xx] = max(maxx[ls],maxx[rs]);
    }
    void build(int xx,int l,int r){
        if (l == r) {
            xx = ned[l];
            return ;
        }build(ls,l,mid); build(rs,mid+1,r);
        pushup(xx);
    }
    int query(int xx,int l,int r,int ql,int qr){
        if (l > qr || r < ql) return 0;
        if (l >= ql && r <= qr) return maxx[xx];
        return max(query(ls,l,mid,ql,qr),query(rs,mid+1,r,ql,qr));
    }
}tr;*/

void xingzhic(){
    ned.clear(); bef.clear(); maxx.clear();
    ned.push_back(0); bef.push_back(0); maxx.push_back(0);
    int sum = 0,mx =0;
    for (int i=1;i<=n;i++){
        if (sum <= a[i]) ned.push_back(a[i] - sum);
        else ned.push_back(0);
        sum += a[i];
        bef.push_back(sum);
        mx = max(mx,ned.back());
        maxx.push_back(mx);
        //cerr << ned[i] << ' ' << bef[i] << ' ' << maxx[i] << '\n';
    }

    //tr.resize(n);tr.build(1,1,n);
    while (q--){
        int b,y,r;
        cin >> b >> y >> r;
        int p = lower_bound(x.begin()+1,x.begin()+1+n,y + r) - x.begin();
        if (b < ned[1]){
            cout << b << ' ';
            continue;
        }
        if (p > n) p = n;
        if (x[p] - y > r) p --;
        int l = 1, rr = p,res = 0;
        while (l <= rr){
            int md = (l + rr >> 1);
            //cerr << l << ' ' << rr << ' ' << md << '\n';
            if (maxx[md] <= b){
                l = md  + 1;
                res = md;
            }else rr = md - 1;
        }
        cout << b + bef[res];
        if (q != 0) cout << ' ';
    }
    cout << '\n';

}

void solve(){
    cin >> n >> q;
    a.assign(n+10,0);
    x.assign(n+10,0);
    for (int i=1;i<=n;i++){
        cin >> a[i];
    }
    for (int i=1;i<=n;i++){
        cin >> x[i];
    }

    if (c <= 9) {
        baoli();
    }else if (c == 15 || c == 16 || c == 17){
        xingzhic();
    }

}

signed main (){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen ("brave.in","r",stdin);
    freopen ("brave.out","w",stdout);
    cin >> c >> T;
    while (T--) solve();
    return 0;
}
