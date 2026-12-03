#include<bits/stdc++.h>
using namespace std;


long long gcd(long long a,long long b){
    if(b==0){
        return a;
    }
    return gcd(b,a%b);
}

bool isprime(long long x){
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            return 0;
        }
    }
    return 1;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;

        if(abs(a-b)==1){
            cout<<a*b<<endl;continue;
        }
        if(a==b){
            cout<<a<<endl;continue;
        }
        if(a==1){
            cout<<b<<endl;continue;
        }
        if(b==1){
            cout<<a<<endl;continue;
        }

        if(a>b) swap(a,b);
        long long cha=b-a;
        if(isprime(cha)==1){
            if(a<=cha) cout<<2*cha<<endl;
            else{
                long long A=a-a%cha+cha;
                long long B=A+cha;
                long long ans=A/cha*B;
                cout<<ans<<endl;
            }
            continue;
        }
        //cout<<cha<<": "<<endl;
        long long y;
        y=gcd(a,b);
        //cout<<a<<" "<<b<<" "<<y<<endl;
        if(y==a){
            cout<<a/y*b<<endl;
            continue;
        }
        while(y!=cha){
            //x++;
            a++;b++;
            y=gcd(a,b);
            //cout<<a<<" "<<b<<" "<<y<<endl;
            if(y==a){
                break;
            }
        }
        cout<<a/y*b<<endl;
    }

    return 0;
}
