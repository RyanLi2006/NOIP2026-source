//big#Surprise@26

#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b,x;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while (T--){
        cin>>a>>b;
        if (a>b){
            swap(a,b);
        }
        int ans=1e18+1;
        
        
        
       
       if (a<=1000 && b<=1000){
            for (int x=0;x<=10000;x++){
                ans=min(   ans,(a+x)*(b+x)/(__gcd(a+x,b+x))   );
            }
            cout<<ans<<endl;
       }
       else if (b%a==0){
           cout<<b<<endl;
       }
       else if (b==a+1){
           cout<<a*b<<endl;
       }
       else{
            if (a<=b-a){
                for (int i=(b-a)/a;i>=1;i--){
                    if ((b-a)%i==0){
                        x=-a+(b-a)/i;
                        break;
                    }
                }
                //cout<<b<<"+"<<x<<"="<<b+x<<endl;
                cout<<b+x<<endl;
            }
            else{
                //cout<<a*b<<"/"<<gcd(a,b)<<"="<<a*b/gcd(a,b)<<endl;
                //cout<<a*b/__gcd(a,b)<<endl;
                //cout<<"empty"<<endl;
                for (int x=0;x<=1000000;x++){
                    ans=min(   ans,(a+x)*(b+x)/(__gcd(a+x,b+x))   );
                }
                cout<<ans<<endl;
            }
       }

       
    }
    return 0;
}