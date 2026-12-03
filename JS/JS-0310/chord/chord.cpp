#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t;
ll a,b,u,v,w,minn;
ll gcd(ll x,ll y){
    if(x<y){
        swap(x,y);
    }
    if(y==0){
        return x;
    }
    return gcd(y,x%y);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }
        if(a%b==0){
            cout<<a<<endl;
        }
        else if(a-b==gcd(a,b)){
            cout<<a*b/(a-b)<<endl;
        }
        else if(a-b<=50000){
            minn=a*b/gcd(a,b);
            u=a,v=b;
            while(u<a*b){
                u++;
                v++;
                w=u*v/gcd(u,v);
                minn=min(minn,w);
                if(w*(a-b)==u*v){
                    break;
                }
            }
            cout<<minn<<endl;
        }
        else{
            cout<<(b/(a-b)+1)*(a-b)*(b/(a-b)+2)<<endl;
        }
    }
    return 0;
}
