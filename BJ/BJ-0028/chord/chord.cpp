#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b,ans;
int check(int x){
    if(a%x != b%x){
        return 1e18;
    }
    else{
        return (a+(x-(a%x))%x)*(b+(x-b%x)%x)/x;
    }
}
void sol(){
    cin >> a >> b;
    if(a > b){
        swap(a,b);
    }
    if(a == b){
        cout << a << endl;
        return;
    }
    ans = a*b;
    int d = b-a;
    for(int i = 1;i*i <= d;i++){
        if(d%i == 0){
            ans = min(ans,check(i));
            ans = min(ans,check(d/i));
        }
    }
    cout << ans << endl;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int __,_;
    cin >> __ >> _;
    while(_--){
        sol();
    }
}
