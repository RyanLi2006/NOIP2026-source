#include<bits/stdc++.h>
using namespace std;
int t,c;
long long a,b;
bool bj,bj2;
bool check(int x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0) return 0;
        return 1;
    }
}
long long gcd(int x,int y){
    if(y==0) return x;
    return gcd(y,y%x);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(c>=10&&c<=12){
            cout<<b*a<<"\n";
            continue;
        }
        if(c>=13&&b<=15){
            for(int i=0;i<=b-a;i++){
                if((b+i)%(a+i)==0){
                    cout<<b+i<<"\n";
                    bj2=1;
                    break;
                }
            }
            if(bj2==0){
                cout<<b/gcd(b,a)*a<<"\n";
                continue;
            }
            else if(bj2==1){
                bj2=0;
                continue;
            }
        }
        if(c>=16&&c<=18){
            if(check(b-a)){
                cout<<2*(b-a)<<"\n";
                continue;
            }
        }
        else{
            long long bs=1;
            for(int i=0;i<=9;i++){
                if(b-a==bs&&b%bs==0&&a%bs==0){
                    cout<<b/bs*a<<"\n";
                    bj=1;
                    break;
                }
                bs*=10;
            }
            if(bj==1){
                bj=0;
                continue;
            }
            if(b%a==0){
                cout<<b<<"\n";
                continue;
            }
            else{
                for(int i=0;i<=b-a;i++){
                    if((b+i)%(a+i)==0){
                        cout<<b+i<<"\n";
                        bj2=1;
                        break;
                    }
                }
                if(bj2==0){
                    cout<<b/gcd(b,a)*a<<"\n";
                    continue;
                }
                else if(bj2==1){
                    bj2=0;
                    continue;
                }
            }
        }
    }
    return 0;
}
