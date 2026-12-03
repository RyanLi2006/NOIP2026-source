#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll read(){
    ll ans = 0,f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') f = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        ans = ans*10+c-'0';
        c = getchar();
    }
    return ans*f;
}

ll gcd(ll a,ll b){
    while(b){
        a %= b;swap(a,b);
    }
    return a;
}

bool is(ll num){
    if(num == 2) return 1;
    if(num == 3) return 1;
    if(num == 5) return 1;
    if(num % 2 == 0 || num % 3 == 0 || num % 5 == 0) return 0;
    for(int i = 2;i*i <= num;i++){
        if(num % i == 0) return 0;
    }
    return 1;
}

ll a,b,res,t;
bool have;

ll ceil(ll a,ll b){
    if(a % b == 0) return a/b;
    else return a/b+1;
}

void sol(){
    a = read();b = read();

    if(a > b) swap(a,b);
    if(b-a == 1) cout << a*b << '\n';
    else if(is(b-a)){
        if(b%(b-a) == 0) cout << b << '\n';
        else cout << min((a+1)*(b+1),ceil(a,b-a)*(b-a)*(ceil(a,b-a)*(b-a)+(b-a))/(b-a)) << '\n';
    }
    else{
        res = LLONG_MAX;
        for(int i = 0;i <= b-a;i++){
            t = gcd(a+i,b+i);
            res = min(res,(a+i)*(b+i)/t);
        }
        cout<<res <<'\n';
    }
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ll c,t;c = read();t = read();
    while(t--) sol();

    fclose(stdin);fclose(stdout);
    return 0;
}
