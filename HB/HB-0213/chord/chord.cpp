#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1;
int c,t;

void carry(ll a,ll b){
    ll maxx = max(a,b);
    bool f = true;
    for(int i = 0;i<=maxx;i++){
        ll tmp = maxx+i,tmpa = a+i,tmpb = b+i;
        if(tmp%tmpa==0&&tmp%tmpb==0){
            cout<<tmp<<"\n";
            f = false;
            break;
        }
    }
    if(f){
        cout<<a*b<<"\n";
    }

}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a==b) {
            cout<<a<<"\n";
            continue;
        }
        carry(a,b);

    }
    return 0;
}
