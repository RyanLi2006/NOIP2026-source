#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,f,g,h;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(b>a){
            swap(a,b);
        }
        d=a-b;
        if(d==0||a%b==0){
            cout<<a<<endl;
        }
        else if(b%d==0){
            cout<<a/d*b<<endl;
        }
        else{
            if(d<b){
                b+=d-(a%d);
                a+=d-(a%d);
                cout<<a/d*b<<endl;
            }
            else{
                f=sqrt(d);
                h=d+1;
                for(long long i=1;i<=f;i++){
                    if(d%i==0){
                        g=d/i;
                        if(g>b){
                            h=min(h,g);
                        }
                        if(i>b){
                            h=min(h,i);
                        }
                    }
                }
                cout<<h+d<<endl;
            }
        }
    }

    return 0;
}
