#include <bits/stdc++.h>
#define int long long
//#define DEBUG_DEBUG  //提交之前先删掉这行
using namespace std;
double l;
int c,t,a,b,fl,rema;
signed main(){
    #ifndef DEBUG_DEBUG
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    #endif // DEBUG_DEBUG
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a>b)swap(a,b);
        l = b/1.0/a;
        fl = floor(l);
        if(a==b)cout << a << endl;
        else if(a>0.5*b){
            fl = b-a;
            rema = fl-a%fl;
            if(rema==fl)rema=0;
            cout << (b+rema)*(a+rema)/fl << endl;
        }else{
            int mn = 9223372036854775807ll;
            do{
                if(fl==1){cout << b << endl;break;}
                else if((b-a)%(fl-1)==0){
                        //cout << "fl" << fl << "  ";
                    mn = min((b-a)*fl,mn);
                    cout << (b-a)/(fl-1)*fl << endl;
                    break;
                }
            }while(fl--);
        }
    }
    return 0;
}
