#include <bits/stdc++.h>
#define int long long

inline int gcd(int a,int b){
    if(a<b){
        int c=a;
        a=b;
        b=c;
    }
    if(a%b==0){
        return b;
    }else{
        return gcd(b,a%b);
    }
}

using namespace std;

int T;

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);

    int c;
    cin>>c>>T;

    while(T--){
        int a,b;
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }

        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        if(abs(a-b)==1){
            cout<<a*b<<'\n';
            continue;
        }
        if(a==1||b==1){
            cout<<max(a,b)<<'\n';
            continue;
        }

        if(b-a>=a){
            int t=b-a;
            int pos;
            for(int i=sqrt(t)+1;i>=1;i--){
               if(t%i==0){
                   pos=t/i;
                   if(pos<a){
                       continue;
                    }
                   b=b+pos-a;
                   a=pos;
                   break;
               }
            }
            cout<<a/gcd(a,b)*b<<'\n';
            continue;
        }else{
            int t=b-a;
            int pos=((a+t-1)/t)*t;
            b=b+pos-a;
            a=pos;

            cout<<a/gcd(a,b)*b<<'\n';
            continue;
        }
    }
    return 0;
}
