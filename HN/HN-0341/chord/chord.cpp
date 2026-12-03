#include<bits/stdc++.h>
#define int long long
using namespace std;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int a,b;
        cin>>a>>b;
        int ch=abs(a-b);
        if(a>b) swap(a,b);
        int num=1e12;
        for(int i=1;i*i<=ch;i++){
            if(ch%i==0){
                int bg=ch/i;
                if(a<=i){
                    num=min(num,i-a);
                }
                if(a<=bg){
                    num=min(num,bg-a);
                }
            }
        }
        if(num==1e12&&ch>1){
            num=(ch-a%ch);
        }
        else if(num==1e12){
            num=0;
        }
        cout<<min((a+num)*(b+num)/__gcd(a+num,b+num),(a*b)/__gcd(a,b))<<"\n";
    }
    return 0;
}
/*
Today is the day to solve four problem in four hours and thirty minutes.

So hard are the problems that I don't know how to solve them in four hours and thirty minutes.

Maybe this is a meaningful day because I will be dead?

The computer can't use Chinese,so I must use the English.

Remember this name:@Clare613
*/
