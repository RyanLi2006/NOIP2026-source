#include<iostream>
#include<vector>
#include<algorithm>
using std::cin;
using std::cout;
using std::vector;
using std::min;

void solve(int c){
    if(c==15||c==16){//can't pass
        int n, q;
        cin >> n >> q;
        vector<int> a(n+1, 0), b(n+1, 0);
        for(int i=1;i<=n;++i) cin >> a[i];
        for(int i=1;i<=n;++i) cin >> b[i];
        int u, v;
        for(int i=1;i<n;++i) cin >> u >> v;
        while(q--){
            int w, r;
            cin >> w >> r;
            long long ans;
            int p = a[w+1], q = a[w+1];
            for(int i=w+2;i<=n;++i){
                q = min(b[i], a[i]+q)
                p += q;
            }
            ans = p;
            p = a[n-w], q = a[n-w];
            for(int i=n-w-1;i>=1;--i){
                q = min(b[i], a[i]+q);
                p += q;
            }
            ans = min(ans, (long long)p);
            for(int i=2;i+w<n;++i){//i=3,w=5, 3 4 5 6 7, start at 8=i+w
                long long ans1;
                p = a[1], q = a[1];
                for(int j=1;j<i;++j){
                    q = min(b[j], a[j]+q)
                    p += q;
                }
                ans1= p;
                p = a[i-1], q = a[i-1];
                for(int j=i-2;i>=1;--j){
                    q = min(b[j], a[j]+q);
                    p += q;
                }
                ans1 = min(ans1, (long long)p);

                long long ans2;
                p = a[i+w], q = a[i+w];
                for(int j=i+w+1;j<=n;++j){
                    q = min(b[j], a[j]+q)
                    p += q;
                }
                ans2= p;
                p = a[n], q = a[n];
                for(int j=n-1;i>=i+w;--j){
                    q = min(b[j], a[j]+q);
                    p += q;
                }
                ans2 = min(ans2, (long long)p);
                ans = min(ans, ans1+ans2);
            }
            cout << ans << ' ';
        }
        cout << '\n';
    }
}

signed main(){
    std::ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    while(t--)
    solve(c);
    return 0;
}
