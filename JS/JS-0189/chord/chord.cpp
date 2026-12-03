#include <bits/stdc++.h>
using namespace std;
using ll=long long;
#define ffor(i,a,b) for(int i=a; i<=b; i++)
#define roff(i,a,b) for(int i=a; i>=b; i--)
int c,t,a,b;
int f[100005];
int gcd(int x, int y){
    return y?gcd(y,x%y):x;
}
int main(){
    freopen("chord.in","r",stdin); freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a==b) {cout << a << "\n";continue;}
        if(a<b) swap(a,b);
        int d=a-b;
        if(b>d){
            int db=ceil(b*1./d)*d;
            int na=a+(db-b);
            cout << (ll) db*na/gcd(db,na) << "\n";
        }
        else{
            int t=0;
            ffor(i,1,sqrt(d)){
                if(d%i==0) f[++t]=i;
            }
            roff(i,sqrt(d),1){
                if(d%i==0) f[++t]=d/i;
            }
            ffor(i,1,t){
                if(b<=f[i]){
                    int na=a+(f[i]-b);
                    cout << (ll)f[i]*na/gcd(f[i],na) << "\n";
                    break;
                }
            }
        }
    }
}