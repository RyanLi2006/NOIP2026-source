#include<bits/stdc++.h>
#define int long long
#define ll long long
using namespace std;
int c,t;
ll gcd(ll m,ll n){
        if(m>n)swap(m,n);
        if(n%m==0)return m;
        else return gcd(n%m,m);
}
signed main(){
        freopen("chord.in","r",stdin);
        freopen("chord.out","w",stdout);
        ios::sync_with_stdio(0);
        cin.tie(0);cout.tie(0);
        cin>>c>>t;
        if(1<=c&&c<=9){
                //baoli
                while(t--){
                        int a,b;
                        cin>>a>>b;
                        if(a>b)swap(a,b);
                        if(b-a==1){
                                cout<<a*b<<endl;
                                continue;
                        }
                        int ans=INT_MAX;
                        for(int x=0;x<=b;x++){
                                ans=min(ans,(a+x)*(b+x)/gcd(a+x,b+x));
                        }
                        cout<<ans<<endl;
                }
                return 0;
        }
        if(10<=c&&c<=12){
                while(t--){
                        ll a,b;
                        cin>>a>>b;
                        cout<<a*b<<endl;
                }
                return 0;
        }
        if(13<=c&&c<=15){
                //cha <=1e4
                while(t--){
                        int a,b;
                        cin>>a>>b;
                        if(a>b)swap(a,b);
                        if(b-a==1){
                                cout<<a*b<<endl;
                                continue;
                        }
                        int ans=LLONG_MAX;
                        for(int x=0;x<=1e4;x++){
                                ans=min(ans,((a+x)/gcd(a+x,b+x))*(b+x));
                        }
                        cout<<ans<<endl;
                }
                return 0;
        }
        if(16<=c&&c<=18){
                //cha wei zhi shu
                while(t--){
                        ll a,b;
                        ll x=0,ans=0;
                        cin>>a>>b;
                        if(a>b)swap(a,b);
                        ll d=b-a;
                        if(d==0)ans=a;
                        else if(d>a){
                                x=d-a;
                                ans=((a+x)/gcd(a+x,b+x))*(b+x);
                        }
                        else if(d==a)ans=b;
                        else if(d<a){
                                x=a-d;
                                ans=((a+x)/gcd(a+x,b+x))*(b+x);
                        }
                        cout<<ans<<endl;
                }
                return 0;
        }
        else{
                while(t--){
                        ll a,b;
                        ll x=0,ans=0;
                        cin>>a>>b;
                        if(a>b)swap(a,b);
                        ll d=b-a;
                        if(d==0)ans=a;
                        else if(d>a){
                                ll k=(ll)d/a;
                                if(k<=10000){
                                        for(ll t=k;t>0;t--){
                                                if(d%t==0){
                                                        x=(d/t)-a;
                                                        ans=(a+x)*(b+x)/(d/t);
                                                        break;
                                                }
                                        }
                                }
                                else{
                                        for(x=0;x<=d-a;x++){
                                                if(d%(a+x)==0){
                                                        ans=(a+x)*(b+x)/(a+x);
                                                        break;
                                                }
                                        }
                                }
                        }
                        else if(d==a)ans=b;
                        else if(d<a){
                                int k;
                                if(a%d==0)k=a/d;
                                else k=(ll)(a/d)+1;
                                ans=(a+x)/d*(b+x);
                                x=k*d-a;
                        }
                        cout<<ans<<endl;
                }
                return 0;
        }
        
}
//11:00 finished
/*
        xiang jia zhi hou cha bu bian 8:50
        1198999-398999=800000
        1200000-400000=800000
        d=800000
        x=800000-398999=401001
        1198999+401001=1600000
        false
        if(a>b)swap(a,b);
        think{
                n=a+x,m=b+x;
                d=m-n=b-a
                gcd(m,n)=gcd(m-n,n)=gcd(d,n)
                d shi ding zhi
                if(d>a)gcd_min=d
                if(d=a)->d
                if(d<a)gcd?

        }
        find the x_min -> d mod (a+x_min) == 0
        true:
        if d<a?
        3,5 d=2 ans=15
        4,6 d=2 ans=12?
        find the x_min -> (a+x_min) mod d == 0
        total{
                if(a>b)swap(a,b);
                int d=b-a;
                if(d>a)find the x_min -> d mod (a+x_min) == 0
                if(d==a)cout<<b<<endl;
                if(d<a)find the x_min -> (a+x_min) mod d == 0
        }9:12
        how to find?
        1. find the x_min -> (a+x_min) mod d == 0
        {
                a+x_min=d
                x_min=min(d-a,2d-a,...)
                k*d-a>=0 (k small)
                k*d>=a
                k>=(int)(a+1)/d
        }9:16
        2. find the x_min -> d mod (a+x_min) == 0
        {
                gcd_min===d
                k*(a+x_min)=d
                k=(int)d/(a+x_min)
                if(d mod k==0)ok
                else{
                        for(t=k;t>=0;t--)
                        if(d mod t==0)ok
                }
        }
        ok
        9:32
        */