#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t,minn;
long long gcd(long long a,long long b){
    if (b == 0)
        return a;
    return gcd(b,a%b);
}
void f(int x,vector<pair<int,int>>&a){
    int l = 2;
    while (l*l <= x){
        if (x%l)l += 1;
        else{
            if (a.size() && a[a.size()-1].first == l)
                a[a.size()-1].second += 1;
            else a.push_back({l,1});
            x /= l;
        }
    }
    if (a.size() && a[a.size()-1].first == x)
        a[a.size()-1].second += 1;
    else a.push_back({x,1});
}
void dfs(long long sum,int x,vector<pair<int,int>>&a,int s){
    if (x == a.size()){
        if (sum >= b)
            minn = min(sum,minn);
        return;
    }
    long long tot = 1;
    for (int i = 0;i <= a[x].second;i++){
        dfs(sum*tot,x+1,a,s);
        tot *= a[x].first;
    }
    return;
}
void solve(){
    cin >> a >> b;
    if (a == b){
        cout << a << '\n';
        return;
    }
    if (a < b)
        swap(a,b);
    int maxn = 0;
    long long k = a-b,cnt;
    vector<pair<int,int>>sum;
    if (k <= b){
        cnt = b%k;
        if (cnt == 0)
            cnt = k;
        cnt = k-cnt;
        a += cnt;
        b += cnt;
    }else{
        minn = k;
        f(k,sum);
        dfs(1,0,sum,b);
        a += minn-b;
        b = minn;
    }
    cout << a*b/gcd(a,b) << '\n';
    return;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--)
        solve();
    return 0;
}
/*#include<bits/stdc++.h>
using namespace std;
long long a,b,c,t;
long long gcd(long long a,long long b){
    if (b == 0)
        return a;
    return gcd(b,a%b);
}
void solve(){
    cin >> a >> b;
    if (a == b){
        cout << a << '\n';
        return;
    }
    if (a < b)
        swap(a,b);
    long long k = a-b,cnt;
    cnt = a%k;
    if (cnt == 0)
        cnt = k;
    cnt = k-cnt;
    a += cnt;
    b += cnt;
    cout << a*b/gcd(a,b) << '\n';
    return;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--)
        solve();
    return 0;
}*/
