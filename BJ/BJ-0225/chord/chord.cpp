#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=10000;
ll c,t,a,b;

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        ll d=a-b;
        // cout<<endl<<"d:"<<d<<endl;
        if(d==0){
            cout<<a<<endl;
            continue;
        }
        if(d<=b){
            ll times=ceil(double(b)/d),ans=d*times*(times+1);
            // cout<<"#1 "<<times<<endl;
            cout<<ans<<endl;
        }
        else{
            ll nb=b;
            bool ok=0;
            for(;nb*nb<=d;nb++){
                if(d%nb==0){
                    ok=1;
                    break;
                }
            }
            if(ok){
                //cout<<"#2 "<<nb<<endl;
                cout<<nb+d<<endl;
                continue;
            }
            nb=floor(double(d)/b);
            for(;nb>=1;nb--){
                if(d%nb==0){
                    ok=1;
                    break;
                }
            }
            //cout<<"#3 "<<d/nb<<endl;
            cout<<d/nb+d<<endl;
        }
    }
    return 0;
}