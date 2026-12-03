#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int R = 1010;

ll findsu(ll m,ll x){
    if(m*m > x){
        for(ll i = m;i <= x;i++){
            if(x%i == 0)return i;
        }
    }else{
        for(ll i = m;i*i <= x;i++){
            if(x%i == 0)return i;
        }
    }

    if(m <= x)return x;
    if(m%x){
        return(m/x+1)*x;
    }
    return m;
}

ll gcd(ll x,ll y){
    if(x%y){
        return gcd(y,x%y);
    }
    return min(x,y);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,o;
    cin>>c>>o;
    for(int i = 1;i <= o;i++){
        int n,m;
        cin>>n>>m;
        if(n < m)swap(n,m);
        int x = n-m;
        if(x == 0){
            cout<<n<<endl;
            continue;
        }

        ll midsu = findsu(m,x);
        ll k = midsu-m;
        ll l = n+k;
        ll t = m+k;
        ll gd = gcd(l,t);
        ll u = l*t/gd;
        cout<<u<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
/*
11 17
*/
