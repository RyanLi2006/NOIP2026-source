#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
vector<ll> aa,bb;
ll gcd(ll a,ll b){
    if(a==0)return b;
    return gcd(b%a,a);
}
void fid(ll n){
    for(int i=1;i*i<=n;i++)
        if(n%i==0)
            aa.push_back(i),bb.push_back(n/i);
    return;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>c>>t;
    while(t--){
        aa.clear(),bb.clear();
        ll a,b;
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(abs(a-b)==1){
            cout<<a*b<<"\n";
            continue;
        }
        if(a<b)swap(a,b);
        fid(a-b);
        reverse(bb.begin(),bb.end());
        ll add=0;
        if(b*b<=a-b){
            int pos=lower_bound(aa.begin(),aa.end(),b)-aa.begin();
            if(pos!=aa.size())add=aa[pos]-b;
            else add=(a-b-b%(a-b))%(a-b);
        }
        else if(b<=a-b){
            int pos=lower_bound(bb.begin(),bb.end(),b)-bb.begin();
            if(pos!=bb.size())add=bb[pos]-b;
            else add=(a-b-b%(a-b))%(a-b);
        }
        else add=(a-b-b%(a-b))%(a-b);
        a+=add,b+=add;
        cout<<a/gcd(b,a)*b<<"\n";
    }
    return 0;
}
