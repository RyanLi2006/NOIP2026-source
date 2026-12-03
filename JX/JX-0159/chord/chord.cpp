#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,x;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        d=b-a;
        if(d==0){
            cout<<b<<endl;
            continue;
        }
        if(d<=a){
            x=(a/d*d+d-a)%d;
            a=x+a;
            b=x+b;
            cout<<b*a/d<<endl;
        }
        else{
            x=b;
            for(int i=1;i<=sqrt(d);i++){
                if(d%i==0){
                    if(i>=a)x=min(x,i-a);
                    if(d/i>=a)x=min(x,d/i-a);
                }
            }
            a=x+a;
            b=x+b;
            cout<<b<<endl;
        }
    }
    return 0;
}
//rp++
