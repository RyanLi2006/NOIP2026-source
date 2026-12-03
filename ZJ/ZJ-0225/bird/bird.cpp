#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 5003;
const int mod = 1000000007;

int c,T;
int n,p;
// int ans;
int a[maxn];
int tmp[maxn];
int cpy[maxn];

int pw(int a,int b)
{
    int res = 1;
    while(b)
    {
        if(b & 1) res *= a;
        res %= mod;
        a *= a;
        a %= mod;
        b >>= 1;
    }
    return res;
}
// int vis[maxn];
// bool check()
// {
//     for(int i = 1;i <= n;i++) cpy[i] = a[i];
//     for(int i = 1;i <= n;i++)
//     {
//         if(tmp[i] != cpy[i])
//         {
//             if(tmp[i] == 0) return false;
//             for(int j = min(tmp[i],i);j <= max(tmp[i],i);j++) cpy[j] = tmp[i];
//         }
//     }
//     for(int i = 1;i <= n;i++)
//     {
//         if(tmp[i] != cpy[i]) return false;
//     }
//     return true;
// }
int ans;
set<vector<int>> st;
void dfs(vector<int> arr)
{
    if(st.find(arr) != st.end()) return;
    int S = 0;
    for(int i : arr) S += i;
    ans += pw(p,S);
    ans %= mod;
    st.emplace(arr);
    for(int x = 1;x <= n;x++)
    {
        for(int l = 1;l <= x;l++)
        {
            for(int r = x;r <= n;r++)
            {
                vector<int> tmp = arr;
                for(int i = l;i <= r;i++) tmp[i] = x;
                dfs(tmp);
            }
        }
    }
}

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>T;
    while(T--)
    {
        ans = 0;
        cin>>n>>p;
        for(int i = 1;i <= n;i++) cin>>a[i];
        ans = 0;
        vector<int> arr;
        arr.emplace_back(0);
        for(int i = 1;i <= n;i++) arr.emplace_back(a[i]);
        dfs(arr);
        cout<<ans<<"\n";
        // for(int id = 0;id < pw(n + 1,n);id++)
        // {
        //     int tmpid = id;
        //     for(int i = 1;i <= n;i++)
        //     {
        //         tmp[i] = tmpid % (n + 1);
        //         tmpid /= n + 1;
        //     }
        //     if(check())
        //     {
        //         // cerr<<"this is:{";
        //         // for(int i = 1;i <= n;i++) cerr<<tmp[i]<<",";
        //         // cerr<<"}\n";
        //         int S = 0;
        //         for(int i = 1;i <= n;i++) S += tmp[i];
        //         ans += pw(p,S);
        //     }
        // }
        // cout<<ans<<"\n";
    }
}