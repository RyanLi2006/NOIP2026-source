#include<bits/stdc++.h>
#define ll long long

using namespace std;

ll Gcd(ll a,ll b){return (b?Gcd(b,a%b):a);}
int c,t;
ll a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a>b) swap(a,b);
        ll p=b-a;
        if(p==0){cout << a << "\n";continue;}
        if(a>=p){
            ll add=(a/p+(a%p!=0))*p-a;
            cout << 1LL*(a+add)*(b+add)/Gcd(a+add,b+add) << "\n";
        }else{
            set<int> yin;
            for(int i = 1;i<=sqrt(p)+1;i++){
                if(p%i==0) yin.insert(i),yin.insert(p/i);
            }
            ll add=*yin.lower_bound(a);
            add-=a;
            cout << 1LL*(a+add)*(b+add)/Gcd(a+add,b+add) << "\n";
        }
    }

    return 0;
}