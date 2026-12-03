#include<bits/stdc++.h> 
#define ll long long
using namespace std;
const int N = 5e5+5;
int c,t,n,q,a[N],p[N];
ll s[N];
void slv1(){
    while (t --){
        cin>>n>>q;
        for (int i = 1;i <= n;++ i) cin>>a[i];
        for (int i = 1;i <= n;++ i) cin>>p[i];
        while (q --){
            int x,l,r;
            ll ti,ans;
            cin>>ans>>x>>ti;
            if (x > p[n]) {cout<<ans<<"\n "[!!q];continue;}
            r = lower_bound(p+1,p+n+1,x) - p;
            l = r - 1;
            ti -= p[r] - x;
            bool fl = 1;
            while (ti >= 0){
                if (fl){
                    if (ans >= a[r]){
                        ans += a[r];
                        ti -= p[r + 1] - p[r];
                        r ++;
                        if (r > n) break;
                    }
                    else{
                        fl = 0;
                        ti -= p[r] - p[l];
                        if (l < 1) break;
                        if (ans < a[l]) break;
                    }
                }
                else {
                    if (ans >= a[l]){
                        ans += a[l];
                        ti -= p[l] - p[l - 1];
                        l --;
                        if (l < 1) break;
                    }
                    else {
                        fl = 1;
                        ti -= p[r] - p[l];
                        if (ans < a[r]) break;
                        if (r > n) break;
                    }
                }
            }
            cout<<ans<<"\n "[!!q];
        }
    }
}
void slv2(){
    while (t --){
        cin>>n>>q;
        for (int i = 1;i <= n;++ i) cin>>a[i],s[i] = s[i - 1] + a[i];
        for (int i = 1;i <= n;++ i) cin>>p[i];
        while (q --){
            int x,l,r;
            ll ti,ans;
            cin>>ans>>x>>ti;
            if (x > p[n]) {cout<<ans<<"\n "[!!q];continue;}
            r = lower_bound(p+1,p+n+1,x) - p;
            l = r - 1;
            ti -= p[r] - x;
            bool fl = 1;
            while (ti >= 0){
                if (ans >= 30){
                    if (fl){
                        if (ti >= p[n] - p[r]) ans += s[n] - s[r - 1];
                        else {
                            int pos = upper_bound(p+1,p+n+1,p[r] + ti) - p - 1;
                            ans += s[pos] - s[r - 1];
                        }
                    }
                    else {
                        if (ti >= p[l] - p[1]) ans += s[l];
                        else {
                            int L = 1,R = l,pos = l;
                            while (L <= R){
                                int mid = L + R >> 1;
                                if (p[l] - p[mid] <= ti){
                                    pos = mid;
                                    R = mid - 1;
                                }
                                else L = mid + 1;
                            }
                            ans += s[l] - s[pos - 1];
                        }
                    }
                    break;
                }
                if (fl){
                    if (ans >= a[r]){
                        ans += a[r];
                        ti -= p[r + 1] - p[r];
                        r ++;
                        if (r > n) break;
                    }
                    else{
                        fl = 0;
                        ti -= p[r] - p[l];
                        if (l < 1) break;
                        if (ans < a[l]) break;
                    }
                }
                else {
                    if (ans >= a[l]){
                        ans += a[l];
                        ti -= p[l] - p[l - 1];
                        l --;
                        if (l < 1) break;
                    }
                    else {
                        fl = 1;
                        ti -= p[r] - p[l];
                        if (ans < a[r]) break;
                        if (r > n) break;
                    }
                }
            }
            cout<<ans<<"\n "[!!q];
        }
    }
}
ll nd[N];
void slv3(){
    while (t --){
        cin>>n>>q;
        for (int i = 1;i <= n;++ i) cin>>a[i],s[i] = s[i - 1] + a[i];
        for (int i = 1;i <= n;++ i) cin>>p[i];
        for (int i = 1;i <= n;++ i) nd[i] = max(nd[i - 1],a[i] - s[i - 1]);
        while (q --){
            ll b,y,ti;
            cin>>b>>y>>ti;
            int p1 = upper_bound(p+1,p+n+1,y + ti) - p - 1;
            int p2 = upper_bound(nd+1,nd+n+1,b) - nd - 1;
            int pos = min(p1,p2);
            cout<<b + s[pos]<<"\n "[!!q];
        }
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    if (c <= 9) slv1(); // 36 pts
    else if (10 <= c && c <= 12) slv2(); // 12 pts
    else if (15 <= c && c <= 17) slv3(); // 12 pts
    else slv1();
    return 0;
}