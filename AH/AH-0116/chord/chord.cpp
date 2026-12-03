#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ffor(i,j,k) for(int i=(j);i<=(k);i++)
#define vec vector
#define sta stack
#define pb push_back
#define pob pop_back
#define __ " "

void solve(){
    ll a,b;
    cin>>a>>b;
    if(b<a)swap(b,a);
    ll diff = b-a;
    if(diff == 0){
        cout<<a<<endl;return;
    }
    if(diff<=a){
        ll x = a/diff+(a%diff!=0);
        ll x2 = x*diff-a;
        cout<<(a+x2)*(b+x2)/__gcd(a+x2,b+x2)<<endl;
        return;
    }
    if(diff>a){
        int l=a,r=diff;
        vec<ll>yinshu;
        for(ll i=2;i*i<=diff;i++){
            if(diff%i == 0){
                while(diff %i == 0){
                    yinshu.pb(i);
                    diff /= i;
                }
            }
        }
        if(diff!=0)yinshu.pb(diff);
        set<ll>chks;
        chks.insert(1);
        ffor(i,0,(int)yinshu.size()-1){
            for(auto j:chks){
                if(j>=a){
                    continue;
                }
                chks.insert(yinshu[i]*j);
                //cout<<i*j<<__;
            }
        }

        for(auto j:chks){
            if(j>=a){
                ll x = j-a;
                //cout<<a+x<<endl;
                cout<<(a+x)*(b+x)/__gcd(a+x,b+x)<<endl;
                return;
            }
        }
    }
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T=1;
    cin>>c>>T;
    while(T--){
        solve();
    }return 0;
}