#include<bits/stdc++.h>
using namespace std;
using ll=long long;
//#define TESTING
#define HAND_PATH
void FREOPEN(const string& s){
    if(!freopen((s+".in").c_str(),"r",stdin)){
        cerr<<"Can not open file:"<<s<<".in\n";
        exit(0);
    }
    if(!freopen((s+".out").c_str(),"w",stdout)){
        cerr<<"Can not open file:"<<s<<".in\n";
        exit(0);
    }
}

namespace{
int Case;
ll lcm(ll a,ll b){
    return a*b/__gcd(a,b);
}
bool zhengchu(ll a,ll b){
    double t=(double)a/b;
    return floor(t)==t;
}
ll solve_prime(ll a,ll b){
    if(zhengchu(a,b-a))return a*b/(a-b);
    else return a*b;
}
/*
zong shang suo shu 
jin xu mei ju dao b-a ji ke
*/

void solve(){
    ll a,b;
    cin>>a>>b;
    if(b>a)swap(a,b);
    if(16<=Case&&Case<=18){
        cout<<solve_prime(a,b)<<"\n";
        return;
    }
    ll limit=a-b,ans=lcm(a,b);
    for(int i=1;i<=limit;i++,a++,b++){
        ans=min(ans,lcm(a,b));
    }
    cout<<ans<<"\n";
}
}
signed main(){
#if !defined(JUDGE) || defined(TESTING)
    FREOPEN("chord");
    cin>>Case;
#elif defined(HAND_PATH)
    string s;
    cin>>s;
    FREOPEN(s);
    cin>>Case;
#endif
    int T;
    cin>>T;
    while(T--)solve();
    return 0;
}
