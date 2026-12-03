#include<bits/stdc++.h>
using namespace std;
#define int long long
int ud(int a, int b){
    a = a+(b-(a%b))%b;
    return a/b;
}
void solve(){
    int a, b;cin>>a>>b;
    if(a<b)swap(a, b);
    int diff = a-b;
    if(diff==0){
        cout<<a<<endl;
        return;
    }
    int minn = 1e18;
    for(int i = sqrt(diff);i>=1;i--){
        if(diff%i)continue;
        int j = diff/i;
        minn=min(minn, min(ud(a,i)*ud(b,i)*i,ud(a,j)*ud(b,j)*j));
    }
    cout<<minn<<endl;
    return;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){solve();}
    return 0;
}
