#include <bits/stdc++.h>
using namespace std;
long long c,t,a,b,x,ans;
bool is;
double d;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        is=false;
        cin>>a>>b;
        if(max(a,b)-min(a,b)==1){
            cout<<a*b<<endl;
            continue;
        }
        long long i=1;
        while(true){
            if(max(a,b)%min(a,b)==0){
                ans=max(a,b);
                cout<<ans<<endl;
                break;
            }
            for(long long j=1;j<=min(a,b);j++){
                x=j*max(a,b);
                if(j!=min(a,b)&&x%min(a,b)==0){
                    is=true;
                    ans=min(x,ans);
                    break;
                }
            }
            if(is==true){
                d=double(min(a,b)/max(a,b));
                if(d>0.5){
                    cout<<ans<<endl;
                    break;
                }
            }
            a+=i,b+=i;
        }
    }
    return 0;
}
