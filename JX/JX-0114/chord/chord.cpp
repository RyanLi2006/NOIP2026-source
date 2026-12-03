
#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long  a,b;
        cin>>a>>b;
        long long r=abs(a-b);
        if(a%b==0 || b%a==0){
            cout<<max(a,b)<<endl;
            continue;
        }
        if(r>min(a,b)){
            //cout<<max(a,b)+r-min(a,b)<<endl;
            for(long long i=1;i<=a*b;i++){
            if(a%b==0 || b%a==0){
                cout<<max(a,b)<<endl;
                break;
            }
            a+=1;
            b+=1;
        }
        } else cout<<a*b<<endl;
    }
    return 0;
}
