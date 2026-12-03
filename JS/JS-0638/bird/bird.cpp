#include <bits/stdc++.h>
using namespace std;
const int N=5003,mod=1e9+7;
#define int long long
int n,p,a[N],lg[N*N];
struct node{
    int x,y,z;
    bool operator<(const node &rhs)const{
        if(x^rhs.x) return x<rhs.x;
        if(y^rhs.y) return y<rhs.y;
        return z<rhs.z;
    }
};
set<node>st;
#define pb push_back
void mainb(){
    cin>>n>>p;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n*n;i++) lg[i]=lg[i-1]*p%mod;
    int ans=0;
    if(n==1){
        if(a[1]) cout<<lg[1]<<"\n";
        else cout<<lg[0]+lg[1]<<"\n";
        return;
    }
    if(n==2){
        set<pair<int,int> >stt;
        stt.insert({a[1],a[2]});
        stt.insert({1,a[2]});
        stt.insert({1,1});
        stt.insert({a[1],2});
        stt.insert({2,2});
        stt.insert({1,2});
        for(auto t:stt){
            int x=t.first+t.second;
            (ans+=lg[x])%=mod;
        }
        cout<<ans<<"\n";
        return;
    }
    vector<pair<int,int> >v[4];
    v[1].pb({1,1}),v[1].pb({1,2}),v[1].pb({1,3});v[1].pb({0,0});
    v[2].pb({2,2}),v[2].pb({2,3}),v[2].pb({1,2}),v[2].pb({1,3});v[2].pb({0,0});
    v[3].pb({3,3}),v[3].pb({2,3}),v[3].pb({1,3});v[3].pb({0,0});
    st.clear();
    for(auto i:v[1]){
        for(auto j:v[2]){
            for(auto k:v[3]){
                int t[3]={1,2,3},c[]={0,a[1],a[2],a[3]};
                do{
                    for(int o=1;o<=3;o++) c[o]=a[o];
                    for(int o=0;o<3;o++){
                        if(t[o]==1) for(int tt=i.first;tt<=i.second;tt++) c[tt]=1;
                        if(t[o]==2) for(int tt=j.first;tt<=j.second;tt++) c[tt]=2;
                        if(t[o]==3) for(int tt=k.first;tt<=k.second;tt++) c[tt]=3;
                    }
                    st.insert({c[1],c[2],c[3]});
                }while(next_permutation(t,t+3));
            }
        }
    }
    for(auto t:st){
        int x=t.x+t.y+t.z;
        (ans+=lg[x])%=mod;
    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int T;cin>>T>>T;
    lg[0]=1;
    while(T--) mainb();
}
/*

0 0
1 0
0 2
1 1
2 2
1 2

nothing happen.

1.

2.

1.2.

2.1.


*/
