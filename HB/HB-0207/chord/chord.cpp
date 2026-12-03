#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int lcm1(int x,int y){
    return (x/__gcd(x,y))*y;
}
inline int read(){
    int x=0,f=1;
    char c=getchar();
    while(!isdigit(c)){
        if(c=='-')f=-1;
        c=getchar();
    }
    while(isdigit(c)){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*f;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios_base::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    c=read(),t=read();
    if(c>=10&&c<=12){
        while(t--){
            int a=read(),b=read();
            cout << a*b << '\n';
        }
        return 0;
    }
    else if(c<=9&&c!=0){
        while(t--){
            int a=read(),b=read();
            int ans=LONG_LONG_MAX;
            for(int i=0;i<=1e6+5;i++){
                ans=min(ans,lcm1(a,b));
            }
            cout << ans << '\n';
        }
    }
    else if(c==0){
        while(t--){
        int a=read(),b=read();
        if(a<b)swap(a,b);
        if(b==1){
            cout << a << '\n';
            continue;
        }
        if(a-b==1){
            cout << a*b << '\n';
            continue;
        }
        int ans=LONG_LONG_MAX;
        for(int i=0;i<=1e5;i++){
            ans=min(ans,lcm1(a+i,b+i));
        }
        cout << min(ans,lcm1(2*(a-b),a-b)) << '\n';
        }
    }
    else{
        while(t--){
        int a=read(),b=read();
        if(a<b)swap(a,b);
        if(b==1){
            cout << a << '\n';
            continue;
        }
        if(a-b==1){
            cout << a*b << '\n';
            continue;
        }
        int ans=LONG_LONG_MAX;
        for(int i=0;i<=1e5;i++){
            ans=min(ans,lcm1(a+i,b+i));
        }
        cout << min(ans,lcm1(2*(a-b),a-b)) << '\n';
        }
    }
    return 0;
}