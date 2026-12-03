#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b,ai,bi;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a == b){
            cout << a << '\n';
            continue;
        }
        ai = min(a,b);
        bi = max(a,b);
        if(bi-2*ai < 0){
            for(int i = 0;i < bi-ai; i++){
                if((ai+i) % (bi-ai) == 0){
                    cout << (ai+i)*(bi+i)/(bi-ai);
                    break;
                }
            }
        } 
        else{
            for(int i = (bi-ai)/ai; i >= 1; i--){
                if((bi-ai) % i == 0){
                    cout << bi+(bi-ai)/i-ai;
                    break;
                }
            }
        }
        cout << '\n';
    }
    return 0;
}