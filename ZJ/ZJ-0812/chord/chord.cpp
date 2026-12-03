#include <bits/stdc++.h>
using namespace std;
int ot,t;
long long x,y;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>ot>>t;
    while(t--){
        cin>>x>>y;
        if(x==y){cout<<x<<"\n";continue;}
        if(x>y) swap(x,y);
        long long d=y-x,ad=d-x;
        if(x*2<=y){
            ad=d-x;
            for(long long i=1;i*i<=d;i++)
                if(d%i==0){
                    if(x<=i) ad=min(ad,i-x);
                    if(x<=d/i) ad=min(ad,d/i-x);
                }
        }else{
            ad=d-x%d;
            if(ad==d) ad=0;
        }
        x+=ad,y+=ad;
        cout<<x/__gcd(x,y)*y<<"\n";
    }
 return 0;
}