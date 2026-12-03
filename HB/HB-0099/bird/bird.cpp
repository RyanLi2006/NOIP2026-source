#include <bits/stdc++.h>
using namespace std;
#define int long long

const int mod = 1e9 + 7;

int ksm(int bse,int po){
    int res = 1;
    while (po){
        if (po & 1) res = res * bse % mod;
        bse = bse * bse % mod;
        po >>= 1;
    }
    return res;
}

const int bse = 131;
int c,T;
int n,p;
vector <int> a,tmp;
//vector <vector<int> > ans;
unsigned long long gethash(vector <int>& vec){
    unsigned long long res = 0;
    for (auto x : vec){
        res *= bse;
        res += x;
    }
    return res;
}
unordered_map <unsigned long long,bool> mp;

void dfs (){
    //for (auto x : tmp) cerr << x << ' ';
    //cerr << '\n';
    if (mp.find(gethash(tmp)) == mp.end()){
        mp[gethash(tmp)] = 1;
        ans.push_back(tmp);
    }else return ;
    vector <int> lst = tmp;
    for (int i=1;i<=n;i++){
        for (int l=1;l<=i;l++){
            for (int r=i;r<=n;r++){
                for (int j=l;j<=r;j++){
                    tmp[j] = i;
                }
                dfs();
                for (int j=l;j<=r;j++){
                    tmp[j] = lst[j];
                }
            }
        }
    }
}
void solve(){
    cin >> n >> p;
    a.clear();
    a.push_back(0);
    mp.clear();
    ans.clear();
    for (int i=1;i<=n;i++){
        int x;
        cin >> x;
        a.push_back(x);
    }
    tmp = a;
    //cerr << n << ' ' << p << '\n';
    //for (auto x : a) cerr << x << ' ';
    //cerr << '\n';
    dfs();
    int res = 0;
    for (auto vec : ans){
        int sum = 0;
        for (auto x : vec){
            sum += x;
            //cerr << x << ' ';
        }
        //cerr << '\n';
        res += ksm(p,sum);
        if (res >= mod) res -= mod;
    }
    cout << res << '\n';
}
signed main (){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen ("bird.in","r",stdin);
    freopen ("bird.out","w",stdout);
    cin >> c >> T;
    while (T--) solve();
    return 0;
}
