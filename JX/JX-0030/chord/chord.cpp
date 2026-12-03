#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pii piar<int,int>
const int N = 1e6 + 5;
const int INF = 0x3f3f3f3f;

int n, m, k, T, c;
ll a, b;
vector<int> son;
int get(ll x){
    int res = 0;
    for(int i = 1; i * i <= x; i++){
        if(x % i == 0){
            son.push_back(i);
            res++;
            if(i * i != x) son.push_back(x / i), res++;
        }
    }
    return res;
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);

    cin >> c >> T;
    while(T--){

        cin >> a >> b;
        if(a > b) swap(a, b);
        ll x = b - a;

        int num = get(x);
        ll ans = a * b / __gcd(a, x);

        for(int i = 0; i < num; i++){
            if(son[i] == 1) continue;
            int up = (a % son[i] == 0 ? 0 : 1);
            ll add = (a / son[i] + up) * son[i] - a;

            ll sum = (a + add) * (b + add) / son[i];
            ans = min(ans, sum);
        }
        cout << ans << '\n';
        son.clear();
    }
    return 0;
}

//I saw szh_ak_all, but where is rong rong??
//Can you please update you diary quiekly, /kel
