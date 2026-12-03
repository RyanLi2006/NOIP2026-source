#include<iostream>
#include<cmath>
using namespace std;
#define int long long

int GCD(int a,int b){
    int r=a%b;
    while(r){
        a=b;
        b=r;
        r=a%b;
    }
    return b;
}

int LCM(int a,int b){
    return a*b/GCD(a,b);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b,ans=1e18;
        cin>>a>>b;
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a<b)swap(a,b);
        int x=a-b;
        int cmp=ceil(1.0*b/x)*x;
        for(int i=1;i*i<=cmp;i++){
            if(cmp%i==0){
                int aa=a,bb=b;
                if(i>=b){
                    aa+=i-b,bb=i;
                    ans=min(ans,LCM(aa,bb));
                }
                aa=a,bb=b;
                if(cmp/i>=b){
                    aa+=cmp/i-b,bb=cmp/i;
                    ans=min(ans,LCM(aa,bb));
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
