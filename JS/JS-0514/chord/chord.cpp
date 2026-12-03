#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=100005;
int gcd(int a,int b){
    if(b==0)return a;
    return gcd(b,a%b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    //cout<<gcd(3,6);4712619615,
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a<b)swap(a,b);//a>b
        int c=abs(a-b);
        if(abs(a-b)==1){
            cout<<a*b<<endl;
        }else if(a==b){
            cout<<a<<endl;
        }
        else if(a<=1000&&b<=1000){
                int ans=1e18;
                int c,d;
            for(int x=0;x<=a;x++){
                if(ans>(a+x)*(b+x)/__gcd(a+x,b+x)){
                    ans=(a+x)*(b+x)/__gcd(a+x,b+x);
                    c=a+x,d=b+x;
                }
            }
            cout<<ans<<endl;
            //cout<<c<<" "<<d<<endl;
        }
        else if(a%b==0){
            cout<<a<<endl;
        }else if(c<=10000){
            int ans=1e18;
            for(int x=0;x<=c;x++){
                if(ans>(a+x)*(b+x)/gcd(a+x,b+x)){
                    ans=(a+x)*(b+x)/gcd(a+x,b+x);
                }
            }
            cout<<ans<<endl;
        }
        else if(c>=b){
            int n=c/b,x=0;
            if(n>=b){
                while(c%(b+x)!=0)x++;
                cout<<(a+x)*(b+x)/gcd(a+x,b+x)<<endl;
            }else{
                while(c%(n+x)!=0)x--;
                int xx=c/(n+x)-b;
                cout<<(a+xx)*(b+xx)/gcd(a+xx,b+xx)<<endl;
            }
        }
        else{
            int x;
            while(gcd(a+x,b+x)!=c){
                x++;
            }
            cout<<(a+x)*(b+x)/gcd(a+x,b+x)<<endl;
        }
    }
    return 0;
}
