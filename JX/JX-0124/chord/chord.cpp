#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
    return b==0 ? a:gcd(b,a%b);
}
long long lcm(long long a,long long b){
    return a/gcd(b,a)*b;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c;
    cin>>c;
    if(c>=0&&c<=12){
        int t;
        cin>>t;
        while(t--){
            long long a,b;
            cin>>a>>b;
            if(a-b==1||a-b==-1){
                cout<<a*b<<endl;
                continue;
            }
            long long ans=lcm(a,b);
            if(a>b){
                long long c=b;
                b=a;
                a=c;
            }
            for(int x=0;x<=b;x++){
                if(lcm(a+x,b+x)<ans){
                    ans=lcm(a+x,b+x);
                }
            }
            cout<<ans<<endl;
        }
    }
    if(c>=13){
        long long a,b;
            cin>>a>>b;
            if(a-b==1||a-b==-1){
                cout<<a*b<<endl;
                continue;
            }
            long long ans=lcm(a,b);
            if(a>b){
                long long c=b;
                b=a;
                a=c;
            }
            for(int x=0;x<=1e7-10;x++){
                if(lcm(a+x,b+x)<ans){
                    ans=lcm(a+x,b+x);
                }
            }
            cout<<ans<<endl;
        }
    }
    return 0;
}
