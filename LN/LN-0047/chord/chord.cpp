#include <bits/stdc++.h>
using namespace std;

int c,t;
long long a,b;
long long ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans=LONG_MAX;
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b-a==0){
            cout<<a<<endl;
            continue;
        }
        if(a<=b-a){
            for(int i=1;i<=sqrt(b-a);i++){
                if((b-a)%i==0){
                    if(i>=a)ans=min(ans,b+i-a);
                    long long i2=(b-a)/i;
                    if(i2>=a)ans=min(ans,b+i2-a);
                }
            }
            cout<<ans<<endl;
        }
        if(a>b-a){
            if(a%(b-a)==0)ans=a/(b-a)*b;
            else{ans=(b+(a/(b-a)+1)*(b-a)-a)*(a/(b-a)+1);};
            cout<<ans<<endl;
        }
    }
    return 0;
}
