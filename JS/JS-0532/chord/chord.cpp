#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
const int C=1e4;
#define int long long
int num[N];
int c,t;
void solve(int a,int b){
    if(a>b){
        swap(a,b);
    }
    if(b-a==1){
        cout<<a*b<<"\n";
    }
    else if(__gcd(a,b)==a){
        cout<<b<<"\n";
    }
    else if(1<=c&&c<=9){
        int ans=LONG_MAX;
        for(int i=1;i<=C;i++){
            ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
        }
    }
    else if(13<=c&&c<=15){
        int ans=LONG_MAX;
        for(int i=0;i<=(b-a);i++){
            ans=min(ans,(a+i)/__gcd(a+i,b+i)*(b+i));
        }
        cout<<ans<<"\n";
    }
    else if(16<=c&&c<=18){
        int l=(b-a)-a%(b-a);
        cout<<min(a*b,(a+l)/(b-a)*(b+l))<<"\n";
    }
    else{
        int res=0;
        if(a<=(b-a)){
            for(int i=1;i*i<=(b-a);i++){
                if((b-a)%i==0){
                    res++;
                    num[res]=i;
                    res++;
                    num[res]=(b-a)/i;
                }
            }
            //for(int i=1;i<=res;i++){
               // cout<<num[i]<<" ";
            //}
            int minn=INT_MAX;
            for(int i=1;i<=res;i++){
                if(num[i]>a){
                    minn=min(num[i],minn);
                }
            }
            cout<<b+minn-a<<"\n";
        }
        else if(a>(b-a)){
            int ans=LONG_MAX;
            for(int i=0;i<=(b-a);i++){
                if(ans>(a+i)/__gcd(a+i,b+i)*(b+i)){
                    ans=(a+i)/__gcd(a+i,b+i)*(b+i);
                }
            }
            cout<<ans<<"\n";
        }
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        solve(a,b);
    }
}
