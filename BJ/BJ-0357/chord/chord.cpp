#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){//a-b=1
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        if(a==1){
            cout << b << "\n" ;
        }
        else if(b==1){
            cout << a << "\n" ;
        }
        else if(a%b==0){
            cout << a << "\n" ;
        }
        else if(a-b==1){
            cout << a*b << "\n" ;
        }
        else{
            if(a<2*b){
                ll x=((a-b)-(b%(a-b)))%(a-b);
                cout << (a+x)*(b+x)/(a-b) << "\n" ;
            }
            else if(a>3*b){
                ll ans=2*(a-b),c=a-b;
                for(int x = c/b;x>=2;x--){
                    if(c%x==0){
                        ll y=(c/x)-b;
                        ans=min(ans,(a+y)*(b+y)/(c/x));
                    }
                }
                cout << ans << "\n" ;
            }else{
                cout << 2*(a-b) << "\n" ;
            }
        }
    }
    return 0;
}
