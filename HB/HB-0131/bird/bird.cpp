#include<bits/stdc++.h>
using namespace std;
const int N=5100;
typedef long long ll;
int c,_;
int n,p;
const int mod=1e9+7;
inline ll qp(ll x,int y){
    ll ans=1;
    while(y){
        if(y&1){
            ans*=x;
            ans%=mod;
        }
        x*=x;
        x%=mod;
        y>>=1;
    }
    return ans;
}
int a[N];

inline void solve(){
    set<vector<int>>st;
    cin>>n>>p;
    int x;
    vector<int>vec;
    for(int i=1;i<=n;i++){
        cin>>x;
        vec.push_back(x);
    }
    st.insert(vec);
    queue<vector<int>>q;
    q.push(vec);
    vector<int>now,v;
    while(!q.empty()){
        now=q.front();q.pop();
        for(int i=0;i<n;i++){
            for(int l=0;l<=i;l++){
                for(int r=i;r<n;r++){
                    v=now;
                    for(int j=l;j<=r;j++){
                        v[j]=i+1;
                    }
                    if(st.find(v)==st.end()){
                        st.insert(v);
                        q.push(v);
                    }
                }
            }
        }
    }
    ll ans=0;
    for(auto it:st){
        int cnt=0;
        for(int i=0;i<n;i++){
            cnt+=it[i];
        }
        ans+=qp(p,cnt);
        if(ans>=mod)ans%=mod;
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>_;
    while(_--){
        solve();
    }
    return 0;
}
/*
    //freopen("bird.in","r",stdin);
    //freopen("bird.out","w",stdout);
    8
*/