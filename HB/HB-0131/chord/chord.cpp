#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
typedef long long ll;
int sss,t;
ll a,b,c;
inline void solve(){
    set<ll>st,st1;
    cin>>a>>b;
    if(a<b)swap(a,b);
    if(a%b==0){
        cout<<a<<'\n';
        return ;
    }
    c=a-b;
    if(c==1){
        cout<<a*b<<'\n';
        return ;
    }
    vector<int>zs;
    ll x=c;
    zs.push_back(1);
    for(ll i=2;i*i<=x;i++){
        while(x%i==0){
            zs.push_back(i);
            x/=i;
        }
        if(x==1){
            break;
        }
    }
    if(x>1){
        zs.push_back(x);
    }
    if(zs.empty()){
        cout<<c*2<<'\n';
        return ;
    }
    ll ans=a*b/__gcd(a,b);
    st.insert(1);
    for(int zys:zs){
        st1.clear();
        for(auto it:st){
            st1.insert(it*zys);
        }
        for(auto it:st1){
            st.insert(it);
        }
    }
    ll up,down;
    ll pwp;
    for(auto it:st){
        if(it>=b){
            ans=min(ans,c+it);
            cout<<ans<<'\n';
            return ;
        }
        pwp=b/it;
        while(it*pwp<b){
            pwp++;
        }
        up=(c+pwp*it)*(pwp*it);
        down=__gcd(c,pwp*it);
        ans=min(ans,up/down);
        // cout<<"a=="<<c+pwp*it<<" b=="<<pwp*it<<"  wt:"<<up/down<<endl;
    }
    cout<<ans<<'\n';
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>sss>>t;
    while(t--){
        solve();
    }
    return 0;
}
/*
    // freopen("chord1.in","r",stdin);
    // freopen("chord.ans","w",stdout);
    100
*/