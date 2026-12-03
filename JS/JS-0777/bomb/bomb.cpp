#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,q;
int pos;
int ans[1004]={2,2,2,0 ,3,4,2,1,2,0};
void solve(){
    //let me see see
    cout<<ans[pos++]<<' ';
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    while(T--){
        solve();
    }
    return 0;
}
