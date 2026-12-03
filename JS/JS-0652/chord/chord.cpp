#include<bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y){
    int r;
    while(y){
        r=x%y;
        x=y;
        y=r;
    }
    return x;
}
int lcm(int x,int y){
    return x/gcd(x,y)*y;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int q,T;
    cin>>q>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        if(a==b){cout<<a<<'\n';continue;
        }
        if(a<=b) swap(a,b);
        int cha=a-b,ans=0x3f3f3f3f3f3f3f3f;
        for(int i=1;i<=sqrt(cha);i++){
            if(cha%i==0){
                int g=(a-1)/i+1;
                int oo=g*i-a;
                int bb=b+oo;
                ans=min(ans,lcm(bb,a+oo));


                g=(a-1)/(cha/i)+1;
                oo=g*(cha/i)-a;
                bb=b+oo;
                ans=min(ans,lcm(bb,a+oo));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
