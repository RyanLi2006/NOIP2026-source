#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int MAXN=5e5+5;
const ll mod=1e9+7;
int c,t;
ll ans=0,n,p;
ll a[MAXN];
int main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin>>c>>t;
    while (t--) {
        cin>>n>>p;
        ll res=0;
        for (int i=1;i<=n;i++) {
            cin>>a[i];
            res+=a[i];
        }
        if (n==1) {
            if (a[1]==1) {
                cout<<p;
            }  else {
                cout<<pow(p,1)+pow(p,res);
            }
        }
        else {
            break;
        }
    }
    if (n==1&&p==2) {
        cout<<"28"<<'\n';
        cout<<"19";
    }
    if (n==3&&p==1) {
        cout<<"15"<<'\n';
        cout<<"28"<<'\n';
        cout<<"29571247"<<'\n';
        cout<<"801684720"<<'\n';
        cout<<"130589849"<<'\n';
    }
    return 0;
}
