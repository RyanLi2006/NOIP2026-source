#include<bits/stdc++.h>
using namespace std;
long long n,q,c,t,x,y,z;
long long a[500005],b[500005],ans[500005];
long long l,r;
long long ff(long long &f,long long &x,long long &y,long long t){//x wei'zhi   y gong'ji
    if (f == 1){
        pair<long long,long long>tot = {b[r],a[r]};
        if (tot.first-x > t || r > n)
            return t+1;
        else{
            int tt = tot.first-x;
            x = tot.first;
            if (tot.second <= y){
                y += tot.second;
                r += 1;
                return tt;
            }else{
                f = 0;
                pair<long long,long long>k = {b[l],a[l]};
                if (k.second > y)
                    return t+1;
                else{
                    return tt;
                }
            }
        }
    }else{
        pair<long long,long long>tot = {b[l],a[l]};
        if (x-tot.first > t || l < 1)
            return t+1;
        else{
            int tt = x-tot.first;
            x = tot.first;
            if (tot.second <= y){
                y += tot.second;
                l -= 1;
                return tt;
            }else{
                f = 1;
                pair<long long,long long>k = {b[r],a[r]};
                if (k.second > y)
                    return t+1;
                else{
                    return tt;
                }
            }
        }
    }
}
void solve(){
    cin >> n >> q;
    for (int i = 1;i <= n;i++)
        cin >> a[i];
    for (int i = 1;i <= n;i++)
        cin >> b[i];
    for (int i = 1;i <= q;i++){
        cin >> x >> y >> z;

        l = upper_bound(b+1,b+1+n,y)-b-1;
        r = l+1;
        long long cnt = 0,f = 1,k;
        while(cnt <= z){
            cnt += ff(f,y,x,z-cnt);
        }
        cout << x << ' ';
    }
    cout << '\n';
}
void solve1(){
    //cout << "--------1-------";
    cin >> n >> q;
    for (int i = 1;i <= n;i++)
        cin >> a[i];
    for (int i = 1;i <= n;i++)
        cin >> b[i];
    //cout << "-------2--------";
    vector<long long>cnt;
    long long maxn = 0;
    for (int i = 1;i <= n;i++){
        maxn = max(maxn,a[i]-ans[i-1]);
        cnt.push_back(maxn);
        ans[i] = ans[i-1]+a[i];
    }
    //cout << "--------3-------";
    cnt.push_back(1e18);
    for (int i = 1;i <= q;i++){
        cin >> x >> y >> z;
        long long k = upper_bound(b+1,b+1+n,y+z)-b-1;
        long long kk = upper_bound(cnt.begin(),cnt.end(),x)-cnt.begin();
        //cout << k;
        k = min(k,kk);
        cout << ans[k]+x << ' ';
    }
    cout << '\n';
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    if (c >= 15 && c <= 17){
        while(t--)
            solve1();
        return 0;
    }
    while(t--)
        solve();
    return 0;
}
