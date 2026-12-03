#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
ll gcddd(ll a,ll b) {
    if (a%b==0)
        return b;
    else
        return gcddd(b,a%b);
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while (t--) {
        ll a,b;
        cin>>a>>b;
        if (a<b) {
            swap(a,b);
        }
        if (a%b==0) {
            cout<<a<<'\n';
        }
        else if (a-b>b) {
            while (a%b!=0) {
                a++,b++;
            }
            cout<<a<<'\n';
        }
        else  {
            cout<<(a*b)/gcddd(a,b)<<'\n';
        }
    }
    return 0;
}
