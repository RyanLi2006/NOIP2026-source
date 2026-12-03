#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;

int gcd(int x,int y){
    if(!y){
        return x;
    }
    return gcd(y,x%y);
}

signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0),cout.tie(0)->sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a==b){
            cout<<a<<"\n";
            continue ;
        }
        if(a>b){
            swap(a,b);
        }
        int num=b-a;
        int ans=a*b;
        for(int i=1;i*i<=num;i++){
            if(num%i==0){
                int k1=(a-1)/i+1,k2=(b-1)/i+1;
                int A=k1*i,B=k2*i;
                ans=min(ans,A*B/gcd(A,B));
                i=num/i;
                k1=(a-1)/i+1,k2=(b-1)/i+1;
                A=k1*i,B=k2*i;
                ans=min(ans,A*B/gcd(A,B));
                i=num/i;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}
