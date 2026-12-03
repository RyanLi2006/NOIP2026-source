#include <iostream>
using namespace std;
int c,t;
long long a,b,d,la,lb,ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a==b){
            cout << a << "\n";
            continue;
        }
        ans=a*b;
        d=max(a-b,b-a);
        for(long long i = 1;i*i <= d;i++){
            if(d%i) continue;
            la=(a+i-1)/i*i;
            lb=la+b-a;
            ans=min(ans,la*lb/i);
            i=d/i;
            la=(a+i-1)/i*i;
            lb=la+b-a;
            ans=min(ans,la*lb/i);
            i=d/i;
        }
        cout << ans << "\n";
    }
    return 0;
}
