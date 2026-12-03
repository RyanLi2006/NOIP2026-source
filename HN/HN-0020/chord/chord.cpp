#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t,a,b;
ll mn;
void solve(int i){
    ll tmp=(a-b)/i,p=(b+tmp-1)/tmp;
    ll x=tmp*p-b;
    ll d=__gcd(a+x,b+x);
    ll y=1ll*(a+x)/d*(b+x);
    if(mn==-1||y<mn) mn=y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        mn=-1;
        if(a<b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        for(int i=1;i*i<=(a-b);i++){
            if((a-b)%i!=0) continue;
            solve(i);
            if(i*i!=(a-b)) solve((a-b)/i);
        }
        cout<<mn<<'\n';
    }
    return 0;
}