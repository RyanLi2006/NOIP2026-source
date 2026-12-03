#include<bits/stdc++.h>
using namespace std;
namespace IO{
    void Redirect(string s){
        string Istr=s+".in",Ostr=s+".out";
        freopen(Istr.c_str(),"r",stdin),freopen(Ostr.c_str(),"w",stdout);
    }
};
#define ll long long
#define int long long
ll brute(int a,int b){
    ll mn=0x3f3f3f3f3f3f3f3fll;
    for(int x=0;x<10000;x++)mn=min(mn,1ll*(x+a)/__gcd(x+a,x+b)*(x+b));
    return mn;
}
void solve(){
    int a,b,res=0x3f3f3f3f3f3f3f3fll;
    cin>>a>>b;
    if(a==b){
        cout<<a<<'\n';
        return;
    }
    int dif=llabs(a-b);
    vector<int> div;
    for(int i=1;i*i<=dif;i++){
        if(dif%i)continue;
        div.push_back(i);
        if((i*i)!=dif)div.push_back(dif/i);
    }
    for(int it:div){
        int mnx=(a+it-1)/it*it-a;
        res=min(res,(a+mnx)/__gcd(a+mnx,b+mnx)*(b+mnx));
    }
    cout<<res<<'\n';
}
main(){
    IO::Redirect("chord");
    int T;
    cin>>T>>T;
    while(T--){
        solve();
    }
    return 0;
}
/*
./chord<chord1.in>chord1.out
./chord<chord2.in>chord2.out
./chord<chord3.in>chord3.out
./chord<chord4.in>chord4.out
./chord<chord5.in>chord5.out
./chord<chord6.in>chord6.out
diff chord1.out chord1.ans
diff chord2.out chord2.ans
diff chord3.out chord3.ans
diff chord4.out chord4.ans
diff chord5.out chord5.ans
diff chord6.out chord6.ans

*/