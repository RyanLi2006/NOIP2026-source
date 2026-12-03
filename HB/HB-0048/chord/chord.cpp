#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=1e5+5;
const long long INF=1e18;
ll a,b;

ll gcd(ll x,ll y){
    if(x<y)return gcd(y,x);
    if(y==0)return x;
    return gcd(y,x%y);
}

void solve_1(){
    ll ans=INF;
    for(ll x=0;x<=a*b;x++){
        ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
    }
    cout << ans << "\n";
}

void solve_2(){
    cout << a*b << "\n";
}

void solve_3(){
    if(a==b){
        cout << a << "\n";
        return;
    }
    if(a<b)swap(a,b);
    ll x=0;
    ll k=b;
    for(;x<=(a-b);x++){
        if((b+x)%(a-b)==0){
            k=(b+x)/(a-b); 
            break;
        }
        if((a-b)%(b+x)==0){
            k=1; 
            break;
        }
    }
    cout << (a+x)*k << "\n";
}

void solve(){
    cin >> a >> b;
    if(a<b)swap(a,b);
    // if(a<=1000&&b<=1000){
    //     solve_1();
    //     return;
    // }
    // if(abs(a-b)==1){
    //     solve_2();
    //     return;
    // }
    if(a==b){
        cout << a << "\n";
        return;
    }
    // if(abs(a-b)<=10000){
    //     solve_3();
    //     return;
    // }
    ll x=0,k=b;
    if(b>=(a-b)){
        x=(a-b)-b%(a-b);
        if(b%(a-b)==0)x=0;
        k=(b+x)/(a-b); 
    }else{
        vector<int> v;
        for(int i=1;i*i<=(a-b);i++){
            if((a-b)%i==0){
                if(i*i!=(a-b))v.push_back((a-b)/i);
                v.push_back(i);
            }
        }
        sort(v.begin(),v.end());
        for(int i=0;i<v.size();i++){
            if(v[i]>=b){
                x=v[i]-b;
                break;
            }
        }
        k=1; 
    }
    cout << (a+x)*k << "\n";
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int c,t; cin >> c >> t;
    while(t--)solve();
    return 0;
}