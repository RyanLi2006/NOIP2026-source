#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long gcd(long long x,long long y){
    if(!y)return x;
    return gcd(y,x%y);
}
long long lcm(long long x,long long y){
    return x*y/gcd(x,y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    if(c<=16){
        while(t--){
            long long a,b;
            cin>>a>>b;
            if(a>b)swap(a,b);
            if(b%a==0){
                cout<<b<<endl;
                continue;
            }
            if(a*2>=b){
                cout<<lcm(a,b)<<endl;
                continue;
            }
            for(int i=1;i<=b-a;i++){
                if((b+i)%(a+i)==0){
                    cout<<b+i<<endl;
                    break;
                }
            }
        }
    }else if(16<=c&&c<=18){
        while(t--){
            long long a,b;
            cin>>a>>b;
            if(a>b)swap(a,b);
            cout<<(b-a)*2<<endl;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
