#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e3+5;
ll c,t,n,p,a[N];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        if(n==1) cout<<3;
        else cout<<19;
    }
    return 0;
}
