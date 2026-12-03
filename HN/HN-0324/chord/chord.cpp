#include <bits/stdc++.h>
using namespace std;
bool pd(long long x){
    if(x<=1) return 0;
    for(int i=2;i<=sqrt(x);i++){
        if(x%i==0)return 0;
    }
    return 1;
}
int main(){

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    for(long long i=1;i<=t;i++){
        long long x,y,kz=1;
        cin>>x>>y;
        while(1){
            if(x%10!=0 || y%10!=0) break;
            x=x/10;
            y=y/10;
            kz=kz*10;
        }
        if(x>y){
            long long wq=y;
            y=x;
            x=wq;
        } 
        long long js=y-x;
        if(pd(js)==1) {
            cout<<js*2*kz<<endl;
            continue;
        }
        if(y-x==1){
            cout<<x*y*kz<<endl;
            continue;
        }
        if(x==y){
            cout<<x*kz<<endl;
            continue;
        } 
        if(x==1){
            cout<<y*kz<<endl;
            continue;
        }
        long long ans=1;
        
        while(y%x!=0){
            x++;
            y++;
            ans=y/x;
        }
        cout<<x*ans*kz<<endl;

    }

    return 0;
}