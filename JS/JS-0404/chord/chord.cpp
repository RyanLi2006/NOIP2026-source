#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int a,b;
int gcd(int x,int y){
    if(y==0) return x;
    return gcd(y,x%y);
}
int lcm(int x,int y){return x*y/gcd(x,y);}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(nullptr);
    cin>>C>>T;
    if(1<=C&&C<=3)
        while(T--){
            cin>>a>>b;
            int ans=lcm(b,a);
            for(int i=1;i<=50;i++) ans=min(ans,lcm(b+i,a+i));
            cout<<ans<<'\n';
        }
    else if(4<=C&&C<=9)
        while(T--){
            cin>>a>>b;
            int ans=lcm(b,a);
            for(int i=1;i<=1050;i++) ans=min(ans,lcm(b+i,a+i));
            cout<<ans<<'\n';
        }
    else if(10<=C&&C<=12) while(T--){cin>>a>>b;cout<<a*b<<'\n';}
    else if(16<=C&&C<=18)
        while(T--){
            cin>>a>>b;
            if(a>b) swap(a,b);
            int d=b-a;
            a=(a/d+(a%d==0?0:1))*d;
            b=a+d;
            cout<<lcm(b,a)<<'\n';
        }
    else
        while(T--){
            cin>>a>>b;
            if(a>b) swap(a,b);
            int d=b-a;
            if(a<d){
                int ans=lcm(b,a);
                for(int i=a;i<=d;i++) ans=min(ans,lcm(i+d,i));
                cout<<ans<<'\n';
                continue;
            }
            a=(a/d+(a%d==0?0:1))*d;
            b=a+d;
            cout<<lcm(b,a)<<'\n';
        }
    return 0;
}
