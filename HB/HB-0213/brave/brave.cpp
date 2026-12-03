#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 500005;
ll a[N],attack[N],position[N];
ll n,q,brave_attack,brave_position,tim;
ll p;
int f = 1;
ll nex(ll x){
    if(f){
        for(int i=1;i<=n;i++){
            if(position[i]>x) return position[i];
        }
    }
    for(int i=1;i<=n;i++){
        if(position[i]>=x) return position[i-1];
    }
    return 0;
}

ll dis(ll x){
    for(int i = 1;i<=n;i++){
        if(x==position[i]) return i;
    }
    return 0;
}

void carry(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>attack[i];
    }
    for(int i=1;i<=n;i++){
        cin>>position[i];

    }
    while(q--){
        cin>>brave_attack>>brave_position>>tim;
        if(brave_position>position[n]){
            cout<<brave_attack<<" ";
            continue;
        }

        while(1){
            ll ne=nex(brave_position);
            tim-=abs(ne-brave_position);
            brave_position = ne;
            p = dis(ne);
            if(brave_attack>=attack[p]){
                brave_attack+=attack[p];
            }
            else f = (f+1)%2;
            if(tim<=0){
                cout<<brave_attack<<" ";
                break;
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    while(t--){
        carry();
        cout<<"\n";
    }
    return 0;
}
/*

*/
