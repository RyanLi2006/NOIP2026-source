#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using pii=pair<int,int>;
#define FOR(i,a,b) for(int i=(a),EEE##i=(b); i<=EEE##i; i++)
#define REV(i,a,b) for(int i=(a),EEE##i=(b); i>=EEE##i; i--)
#define endl '\n'
template<typename T>
void _outval(string s,int p,const T &t){cerr<<s.substr(p,s.size()-p)<<"="<<t<<endl;}
template<typename T,typename ...Args>
void _outval(string s,int p,const T &t,const Args &...rest){
    while(s[p]!=','){cerr<<s[p++];} cerr<<'='<<t<<",  ";
    _outval(s,p+1,rest...);
}
#define outval(...) _outval(#__VA_ARGS__,0,__VA_ARGS__)
#define outarr(aaa,beqwq,edqwq)\
{cerr<<(#aaa)<<": "; FOR(iiii,beqwq,edqwq) cerr<<'['<<iiii<<"]="<<aaa[iiii]<<", "; cerr<<endl;}
bool Mbe;
const ll INF=1e18;
ll a,b,d;
void sol(){
    cin>>a>>b;
    if(a==b) return cout<<a<<endl,void();
    if(a<b) swap(a,b);
    d=a-b;
    ll ans=a*b;
    auto wrk=[&](ll g){
        ll k=(b+g-1)/g;
        ll x=k*g-b;
        ll res=k*(a+x);
        ans=min(ans,res);
    };
    for(ll i=1; i*i<=d; i++){
        if(d%i==0){
            wrk(i);
            wrk(d/i);
        }
    }
    cout<<ans<<endl;
}
bool Med;
int main(){
    freopen("chord.in","r",stdin); freopen("chord.out","w",stdout);
//    freopen("/home/noip/chord/chord6.in","r",stdin);
//    freopen("/home/noip/chord/out.txt","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int C,T; cin>>C>>T; while(T--) sol();

    cerr<<fixed<<setprecision(3)<<"Memory: "<<abs(&Mbe-&Med)/1048576.0<<" MB"<<endl;
    return 0;
}
//Think twice, code once!!!
//luogu uid = 923403
//big#Surprise@26
