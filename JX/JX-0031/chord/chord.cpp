#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

const ll inf=1e18;

ll solveS(ll a, ll b){
    int d=abs(a-b);
    ll ans=inf;
    for(int i=0; i<=d; i++){
        ans=min(ans, (a+i)*(b+i)/__gcd(a+i, b+i) );
    }
    return ans;
}
ll solveA(ll a, ll b){
    return a*b;
}
ll solveC(ll a, ll b){
    if(a==1||b==1) return max(a, b);
    ll c=abs(a-b), x, y;
    x=((a-1)/c+1)*c, y=((b-1)/c+1)*c;
    return x*y/__gcd(x,y);
}
ll solveN(ll a, ll b){
    if(a==b) return a;
    if(abs(a-b)<1e5) return solveS(a, b);
    return min( a*b/__gcd(a,b), solveC(a,b) );
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    ll a, b;
    ll ans;
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(1<=c&&c<=9){
            ans=solveS(a, b);
        }else if(10<=c&&c<=12){
            ans=solveA(a, b);
        }else if(13<=c&&c<=15){
            ans=solveS(a, b);
        }else if(16<=c&&c<=18){
            ans=solveC(a, b);
        }else{
            ans=solveN(a, b);
        }
        cout<<ans<<endl;
    }
    return 0;
}

