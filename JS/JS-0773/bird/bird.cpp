#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e3 + 15,M = 1e9 + 7;
int c,_,n;ll p;
vector<ll> hses,s;
bool vis[N];
set<vector<ll> > st;
ll qukp(ll x,ll y){
    ll sum = 1,sum1 = x;
    while(y){
        if(y % 2) sum = sum * sum1 % M;
        sum1 = sum1 * sum1 % M;
        y >>= 1;
    }
    return sum;
}
void sng(){
    vector<ll> tmp = hses;
    for(auto i : s)
        for(int j = 0;j <= i;j++)
            for(int k = i;k < n;k++){
                for(int l = j;l <= k;l++) tmp[l] = i + 1;
                st.insert(tmp);
            }
}
void dfs(){
    if(s.size() == n) sng();
    for(int i = 0;i < n;i++)
        if(!vis[i]){
            s.push_back(i);
            vis[i] = true;
            dfs();
            vis[i] = false;
            s.pop_back();
        }
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0);   cout.tie(0);
    cin>>c>>_;
    while(_--){
        hses.clear();
        st.clear();

        ll sum = 0;
        cin>>n>>p;
        for(int i = 1;i <= n;i++){
            int x; cin>>x;
            hses.push_back(x);
        }
        st.insert(hses);
        dfs();

        for(auto f : st){
            ll sum1 = 0;
            for(int i : f)
                sum1 += i;
            sum = (sum + qukp(p,sum1)) % M;
        }
        cout<<sum<<"\n";
    }
    return 0;
}
