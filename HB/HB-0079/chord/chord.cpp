#include <bits/stdc++.h>
using namespace std;


long long lcmm(long long a,long long b){

    long long zxt_gcd = __gcd(a,b);
    a /= zxt_gcd;
    b /= zxt_gcd;
    return (long long)(zxt_gcd * a * b);
    /*
    vector <long long>ve;
    for(long long i = 2;i <= sqrt(max(a,b)) + 1;i++){
        if(a % i == 0 && b % i == 0){
            a /= i;
            b /= i;
            ve.push_back(i);
        }
    }
    long long ans = 1;
    for(long long aaa:ve){
        ans *= aaa;
    }
    ans *= (long long)(a * b);
    return ans;*/
}

void solve(){
    long long a,b;
    cin >> a >> b;
    if(a > b){
        swap(a,b);
    }
    if(a == b){
        cout << a << endl;
        return ;
    } 
    if(b % a == 0){
        cout << b << endl;
        return ;
    }
    long long del = b - a;
    if(del > a){
        vector<long long> ve;
        for(long long i = 1;i <= (long long)sqrt(del) + 1;i++){
            if(del % i == 0){
                ve.push_back(i);
                ve.push_back(del / i);
                //cerr << i << ' ';
            }
            
        }
        sort(ve.begin(),ve.end());
        for(long long vvv:ve){
            if(vvv >= a){
                b += vvv - a;
                cout << b << endl;
                break;
            }
        }
        return ;
    } else {
        long long ans = 0x3f3f3f3f3f3f3f3f;
        ans = min(lcmm(a,b),lcmm(a + (del - (b % del)),b + (del - (b % del))));
        cout << ans << endl;
        return ;
    }

}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    //ios::sync_with_stdio(0);
    //cin.tie(0);
    int c,t;
    cin >> c >> t;
    while(t--){
        solve();
    }
}
