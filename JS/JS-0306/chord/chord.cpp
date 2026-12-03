#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,x,ans,g;
long long gd(long long a,long long b){
    if (a<b) swap(a,b);
    if (a%b==0) return b;
    else return gd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if (a<b) swap(a,b);
        x=a-b;
        g=gd(a,b);
        if (a%b==0){
            cout<<a<<"\n";
            continue;
        }
        a/=g;
        b/=g;
        x/=g;
        if (b>x){
            if (x==1){
                cout<<a*b*g<<"\n";
                continue;
            }
            else{
                ans=b%x;
                a+=(x-ans);
                b+=(x-ans);
                cout<<a*b/x*g<<"\n";
            }
        }
        else{
            for (int i=1;i*i<=x;++i){
                if (x%i==0){
                    if (i>=b){
                        ans=i;
                        break;
                    }
                    if (x/i<b){
                        break;
                    }
                    else{
                        ans=x/i;
                    }
                }
            }
            cout<<(ans+x)*g<<"\n";
        }
    }
    return 0;
}
