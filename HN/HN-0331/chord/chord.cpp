#include <bits/stdc++.h>
using namespace std;
int c, t;
long long a, b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        long long maxn = max(a, b);
        long long minn = min(a, b);
        long long cha = maxn - minn;
        if(cha %= minn){
            cout << maxn << "\n";
            continue;
        }
        if(maxn % minn == 0){
            cout << maxn << "\n";
            continue;
        }
        if(cha < minn){
            cout << maxn * minn << "\n";
            continue;
        }
        long long l = minn;
        long long bei = 1;
        while(cha > l){
            if(l > cha / 2){
                break;
            }
            if(cha % l == 0){
                bei = cha / l; 
                break;
            }else{
                l++;
            }
        }
        long long x = maxn * minn, y = (maxn - minn) * (bei + 1) / bei;
        cout << min(x, y) << "\n";
    }
    return 0;
}