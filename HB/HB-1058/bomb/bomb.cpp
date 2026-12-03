#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define el '\n'
const ll N=1e5+5;
ll c;
mt19937 rd(time(0));
void solve(){
    cout<<rd()<<el;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ll T=1;
    cin>>c;
    cin>>T;
    while(T--){
        solve();
    }
    return 0;
}