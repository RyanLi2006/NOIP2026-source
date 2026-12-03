#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll a,b,c,t,d,nb,na,minn;


ll read(){
    ll f=1,res=0; char ch=getchar_unlocked();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar_unlocked();
    }
    while(isdigit(ch)){
        res=res*10+ch-'0'; 
        ch=getchar_unlocked();
    }
    return f*res;
}


ll __ceil(ll x,ll y){
    if(x%y==0) return x/y;
    else return x/y+1;
}


int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(); t=read();
    if(c<=9||(c>=13&&c<=15)){
        while(t--){
            a=read(); b=read();
            if(a>b) swap(a,b);
            d=b-a;
            minn=a*b/__gcd(a,b);
            for(ll i=1;i<=d;i++){
                na=a+i; nb=b+i;
                minn=min(minn,na*nb/__gcd(na,nb));
                //cout<<i<<" "<<na<<" "<<nb<<" ";
            }
            cout<<minn<<endl;
        }
    }else{
        while(t--){
            a=read(); b=read();
            if(a>b) swap(a,b);
            d=b-a;
            nb=__ceil(b,d),na=__ceil(a,d);
            cout<<min(a*b/__gcd(a,b),na*nb*d)<<endl;
        }
    }







    return 0;
}