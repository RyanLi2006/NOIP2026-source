#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b;
long long delt;
long long a0,b0;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        delt=a-b;
        if(delt==0){
            delt=a;
            cout<<a<<"\n";
            continue;
        }else if(b<=delt){
            for(long long i=0;i<=-b+delt;i++){
                if(delt%(b+i)==0){
                    b0=b+i;
                    a0=a+i;
                    break;
                }
            }
            cout<<a0<<"\n";
        }else if(b>delt){
            b0=ceil(b*1.0/delt)*delt;
            a0=a+b0-b;
            cout<<a0*b0/delt<<"\n";
        }
    }
    return 0;
}
