#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll cid,T,a,b;
queue<ll>q;
stack<ll>st;
int main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>cid>>T;
    while(T--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(a>b) swap(a,b);
        ll x=b-a;
        for(ll i=1;i*i<=x;i++){
            if(x%i) continue;
            q.push(i);
            if(i*i!=x) st.push(x/i);
        }
        while(!st.empty()){
            q.push(st.top());
            st.pop();
        }
        ll ans=1e18;
        while(!q.empty()){
            ll t=q.front(),x=((a-1)/t+1)*t,y=b+x-a;
            q.pop();
            ans=min(ans,x/__gcd(x,y)*y);
        }
        cout<<ans<<"\n";
    }
    return 0;
}

