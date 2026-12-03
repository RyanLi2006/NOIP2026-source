#include<bits/stdc++.h>
using namespace std;
long long c,t,x1,x2;
long long zxgb(long long a,long long b){
    long long gys;
    for(long long i=min(a,b);i>=1;i--){
        if(a%i==0&&b%i==0){
            gys=i;
            break;

        }
    }
    return (a/gys)*b;
}
bool as(long long xs){
    if(xs%2==0)return false;
    if(xs<=2)return false;
    for(int i=3;i*i<=xs;i+=2){
        if(xs%i==0)return false;
    }
    return true;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cin>>x1>>x2;
        long long xx1=x1,xx2=x2;
        if(x1-x2==1||x2-x1==1){
            cout<<x1*x2<<endl;
        }else{
            long long zx=zxgb(x1,x2);
            if(zx==x1||zx==x2){
                cout<<zx<<endl;
            }else{
                long long ws=1;
                bool s=false;
                while(zxgb(x1,x2)!=x1&&zxgb(x1,x2)!=x2){

                    while(x1%10==0&&x2%10==0){
                        x1/=10;
                        x2/=10;
                        ws*=10;
                    }
                    if(x1-x2==1||x2-x1==1){
                        s=true;
                        break;
                    }
                    x1++;
                    x2++;
                }
                if(s){
                    cout<<x1*x2*ws<<endl;
                }else cout<<min((xx1*xx2),zxgb(x1,x2))*ws<<endl;
            }
        }
    }
    return 0;

}
