#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,x,y;
int gcd(int x,int y){
    return !y?x:gcd(y,x%y);
}
int lcm(int x,int y){
    return x/gcd(x,y)*y;
}
void work(){
    cin>>x>>y;
    if(x>y){
        swap(x,y);
    }
    if(x==y){
        cout<<x<<"\n";
        return;
    }
    int d=y-x,k;
    if(d<x){
        k=x/d+(x%d!=0);
        int tx=k*d,ty;
        ty=y+tx-x;
        cout<<lcm(tx,ty)<<"\n";
    }else{
        int ans=1e18;
        for(int tx=1;tx*tx<=d;tx++){
            if(d%tx){
                continue;
            }
            int ttx=d/tx,ty=y+tx-x,tty;
            tty=y+ttx-x;
            if(tx>=x&&ty>=y){
                ans=min(ans,lcm(tx,ty));
            }
            if(ttx>=x&&tty>=y){
                ans=min(ans,lcm(ttx,tty));
            }
        }
        cout<<ans<<"\n";
    }
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>T>>T;
    while(T--){
        work();
    }
    return 0;
}
/*
ban xiao shi guo le,ran hou kai shi zuo lao,bu xiang tui yi 
*/
