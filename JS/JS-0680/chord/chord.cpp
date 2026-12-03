#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
signed main(){
    cin.tie(0);
    ios::sync_with_stdio(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(b<a){
            swap(a,b);
        }
        int gcd=b-a;
        if(gcd==0){
            cout<<a<<'\n';
            continue;
        }
        if(gcd==1){
            cout<<a*b<<'\n';
            continue;
        }
        int mn=a*b;
        int l=0,r=1e9+7;
        while(l+1<r){
            int m=(l+r)>>1;
            if(gcd*m<a){
                l=m;
            }
            else{
                r=m;
            }
        }
        mn=min(mn,r*(r+1)*gcd);
        for(int i=2;i*i<=gcd;i++){
            if(gcd%i==0){
                int l=0,r=1e9+7;
                while(l+1<r){
                    int m=(l+r)>>1;
                    if(i*m<a){
                        l=m;
                    }
                    else{
                        r=m;
                    }
                }
                int cha=r*i-a;
                int a1=r,b1=(cha+b)/i;
                mn=min(mn,a1*b1*i);
                int j=gcd/i;
                l=0,r=1e9+7;
                while(l+1<r){
                    int m=(l+r)>>1;
                    if(j*m<a){
                        l=m;
                    }
                    else{
                        r=m;
                    }
                }
                cha=r*j-a;
                a1=r,b1=(cha+b)/j;
                mn=min(mn,a1*b1*j);
            }
        }
        cout<<mn<<'\n';
    }
    return 0;
}
