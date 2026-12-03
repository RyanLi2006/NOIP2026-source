#include<bits/stdc++.h>
using namespace std;
const long long big=1000000000000000001;
long long gcd(long long a,long long b){
    if(b%a==0)return a;
    return gcd(b%a,a);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c<=9 || c>=19){
        while(t--){
            long long a,b;
            cin>>a>>b;
            if(a>b)swap(a,b);
            if(a==b){
                cout<<a<<endl;
                continue;
            }
            long long dlt=b-a;
            long long ext=dlt-(a%dlt);

            long long maxx=big;
            for(long long i=0;i<=ext;i++){
                long long ans=(a+i) * (b+i);
                ans /= gcd(a+i,b+i);
                maxx=min(maxx,ans);
            }

            cout<<maxx<<endl;
        }
    }
    else if(c<=12){
        while(t--){
            long long a,b;
            cin>>a>>b;
            if(a>b)swap(a,b);
            long long ans=a * b;
            ans /= gcd(a,b);
            cout<<ans<<endl;
        }
    }
    else if(c<=15){
        while(t--){
            long long a,b;
            cin>>a>>b;
            if(a>b)swap(a,b);
            if(a==b){
                cout<<a<<endl;
                continue;
            }
            int dlt=b-a;
            int ext=dlt-(a%dlt);
            long long maxx=big;
            for(int i=0;i<=ext;i++){
                long long ans=(long long)(a+i) * (long long)(b+i);
                ans /= (long long)gcd(a+i,b+i);
                maxx=min(maxx,ans);
            }
            cout<<maxx<<endl;
        }
    }
    else if(c<=18){
        while(t--){
            long long a,b;
            cin>>a>>b;
            if(a>b)swap(a,b);
            long long dlt=b-a;
            long long ext=dlt-(a%dlt);
            long long maxx=a*b;
            maxx /= gcd(a,b);
            long long ans=(a+ext) * (b+ext);
            ans /= gcd(a+ext,b+ext);
            maxx=min(maxx,ans);
            cout<<maxx<<endl;
        }
    }
}
