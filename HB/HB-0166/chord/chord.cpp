#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a>b) swap(a,b);
        if(c>=16 && c<=18) cout << (b-a)*2 << '\n';
        else{
            long long g=__gcd(a,b);
            a/=g,b/=g;
            if(b-a==1) cout << a*b*g << '\n';
            else if(a==1) cout << b*g << '\n';
            else if(a==b) cout << a*g << '\n';
            else{
                long long ans=0;
                while(1){
                    a++,b++;
                    if(b%a==0){
                        cout << b*g << '\n';
                        break;
                    }
                }
            }
        }
    }
    return 0;
}
