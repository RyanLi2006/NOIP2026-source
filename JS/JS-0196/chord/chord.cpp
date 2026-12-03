#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii pair<int,int>
#define pll pair<ll,ll>
ll a,b,q,t;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>q>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(a%b==0){
            cout<<a<<endl;
            continue;
        }
        ll c=a-b;
        deque<ll> yinshu;
        for(ll i=2;i<=sqrt(c);i++){
            if(c%i==0){
                yinshu.push_front(i);
            }
        }
        for(auto i:yinshu){
            if(i!=sqrt(c)) yinshu.push_front(c/i);
        }
        yinshu.push_back(1);
        yinshu.push_front(c);
        if(b<c){
            for(auto k:yinshu){
                if(c/k>b){
                    cout<<c/k+c<<endl;
                    break;
                }
            }
        }else{
            ll n;
            if(b%c==0) n=b/c;
            else n=b/c+1;
            cout<<(n+1)*n*c<<endl;
        }
    }
    return 0;
}
