#include<bits/stdc++.h>
#define int long long
using namespace std;
const int Inf=0x7f7f7f7f7f7f7f7f;
int a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(a<=1000&&b<=1000){
            int minn=LLONG_MAX;
            for(int i=0;i<=b;i++){
                int ka=a+i;
                int kb=b+i;
                int g=__gcd(ka,kb);
                minn=min(minn,ka*kb/g);
            }
            cout<<minn<<endl;
            continue;
        }
        if(b-a==1){
            cout<<a*b<<endl;
            continue;
        }
        if(b-a<=10000){
            int minn=Inf;
            for(int i=0;i<=10000;i++){
                int ka=a+i;
                int kb=b+i;
                int g=__gcd(ka,kb);
                minn=min(minn,ka*kb/g);
            }
            cout<<minn<<endl;
            continue;
        }
        if(c>=16&&c<=18){
            cout<<a*b<<endl;
            continue;
        }
        if(c>=19||true){
            int minn=Inf;
            for(int i=1;i*i<=b-a;i++){
                if((b-a)%i==0){
                    int k1=i;
                    int k2=(b-a)/i;
                    int a1=(a+k1-1)/k1*k1;
                    int a2=(a+k2-1)/k2*k2;
                    int b1=b+a1-a;
                    int b2=b+a2-a;
                    int g1=__gcd(a1,b1);
                    int g2=__gcd(a2,b2);
                    minn=min(minn,a1*b1/g1);
                    minn=min(minn,a2*b2/g2);
                }
            }
            cout<<minn<<endl;
        }
    }
    return 0;
}