#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b,ans;



int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> c >> t;

    while(t--){

        cin >> a >> b;

        long long x = __gcd(a,b);
        a /= x,b /= x;
        long long k = abs(a - b);


        if(a % b == 0 || b % a == 0)
        {
            cout << max(a,b) * x << "\n";
            continue;
        }

        else if(k == 1)
        {
            ans = a * b * x;
            cout << ans << "\n";
            continue;
        }


        else if(k >= min(a,b)){
            while(k >= min(a,b) && k % 2 == 0)
                k /= 2;
            if(k < min(a,b)) k *= 2;
            cout << (max(a,b) + (k - min(a,b))) * x << "\n";
            continue;
        }
        else if(k < min(a,b)){
            k *= (min(a,b)/k + 1);
            while(k >= min(a,b) && k % 2 == 0)
                k/=2;
            if(k < min(a,b)) k *= 2;
            long long x = k - min(a,b);
            a += x,b += x;
            long long g = __gcd(a,b);
            cout << a * b / g << "\n";
            continue;
        }

    }

    return 0;
}
