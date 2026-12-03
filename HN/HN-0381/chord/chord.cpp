#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while(t--){
        int a,b;
        cin >> a >> b;
        if(a<b){
            swap(a,b);
        }
        if(__gcd(a,b)==b){
            cout << a << '\n';
            continue;
        }
        int as=a-b;
        if(__gcd(as,b)==min(as,b)){
            cout << a*b/min(as,b) << '\n';
            continue;
        }
        if(as>b){
            int mi=LLONG_MAX;
            for(int i=1;i*i<=as;i++){
                if(as%i==0){
                    int x=i,y=as/i;
                    if(x>b){
                        mi=min(mi,x);
                    }
                    if(y>b){
                        mi=min(mi,y);
                    }
                }
            }
            cout << a+(mi-b) << '\n';
        }else{ 
            int mi=LLONG_MAX;
            for(int i=1;i<=b;i++){
                if(as*i>=b){
                    mi=as*i;
                    break;
                }
            }
            int xx=mi-b;
            cout << (a+xx)*(b+xx)/__gcd(a+xx,b+xx) << '\n';
        }
    }
    return 0;
}