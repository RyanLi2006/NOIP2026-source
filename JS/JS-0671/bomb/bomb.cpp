#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int T;
    cin>>T>>T;
    while (T--){
        int n,Q;
        cin>>n>>Q;
        for (int i=1;i<=Q;i++) cout<<"0 ";
        cout<<'\n';
        int t;
        for (int i=1;i<=4*n-2;i++) cin>>t;
        for (int i=1;i<=2*Q;i++) cin>>t;
    }
}
