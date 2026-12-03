#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int a,b;
int ans;
int x;
int gcd(int m,int n){
    if(m%n==0){
        return n;
    }
    else return gcd(n,m%n);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a<b) swap(a,b);
        if(c>=10&&c<=12){
            ans=a*b;
        }
        else if(c>=16&&c<=18){
            x=(a-b)-b%(a-b);
            ans=(a+x)/gcd(a+x,b+x)*(b+x);
        }
        else if((c>=13&&c<=15)||(a>=1&&c<=9)){
            ans=LONG_LONG_MAX;
            for(int i=0;i<=10000;++i){
                int t=gcd(a+i,b+i);
                if(ans>(a+i)/t*(b+i)){
                    x=i; ans=(a+i)/t*(b+i);
                }
            }
            // cout<<x<<'s'<<'\n';
        }
        else if(a%b==0) ans=a;
        else{
            ans=LONG_LONG_MAX;
            for(int i=0;i<=a-b;++i){
                int t=gcd(a+i,b+i);
                if(ans>(a+i)/t*(b+i)){
                    x=i; ans=(a+i)/t*(b+i);
                }
            }
            // cout<<x<<'s'<<'\n';
        }
        cout<<ans<<'\n';
    }
    return 0;
}//0917 90pts
//baoli!!!!!!!!!
//baoli!!!!!!!!!
//baoli!!!!!!!!!
//zhong yao de shi qing shuo san bian
//zai xie 2h zheng jie wo shi ******