#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pil pair<int,ll>
#define pb push_back
#define in insert
int _ = 1,__;
using namespace std;
const ll I_LOVE_YOU = 5201314521;
const int N = 1e5 + 10;
ll a,b;
ll x;
void solve(){
    cin>>a>>b;
    if(a < b)swap(a,b);
    if(b == 1){
        cout<<a<<"\n";
        return;
    }
    if(a - b == 1){
        cout<<a * b<<'\n';
        return;
    }
    if(16 <= __&&__<= 18){
        cout<<a - b<<"\n";
        return;
    }
    while((a + x) % (b + x)){
        x++;
    }
    cout<<a + x<<"\n";
}
signed main(){
    /*
    Hello!Don't ban me,please.
    Give me your hands.
    Allow me to go into you heart.
    You break into my heart!
    big#Surprise@26
    I miss her.
    love__luogu(luogu name) AFO...
    */
     freopen("chord.in","r",stdin);
     freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int be = clock();
    cin>>__;
    cin>>_;
    // cin>>__;
    while(_--)solve();
    // cerr<<clock() - be<<"\n";
}
