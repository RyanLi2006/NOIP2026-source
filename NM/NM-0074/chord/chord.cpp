#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,num,sum;
long long gcd(long long x,long long y){
    if(y==0) return x;
    gcd(y,x%y);
}
long long wyt(long long x,long long y){
    long long mo=gcd(max(x,y),min(x,y));
    return x*y/mo;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b) cout<<a<<endl;
        else if(max(a,b)%min(a,b)==0) cout<<max(a,b)<<endl;
        else{
            num=abs(a-b);
            sum=a+b;
            if(num==1){
                cout<<1LL*a*b<<endl;
            }
            else {
                if(a%num==0&&b%num==0) cout<<1LL*a*b/num<<endl;
                else{
                    for(long long i=num;;i+=num){
                        if(i>sum&&(i-sum)%2==0){
                            a=a+(i-sum)/2;
                            b=b+(i-sum)/2;
                            cout<<1LL*wyt(a,b)<<endl;
                            break;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
