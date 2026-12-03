#include<bits/stdc++.h>
#define int long long
using namespace std;
int prime(int b,int x){
    if(x==1) return 1;
    int ans=1e10;
    for(int i=2;i<=sqrt(x);i++){
        if(x%i==0){
            if(i>=b){
                ans=min(ans,i);
            }
            else if(x/i>=b){
                ans=min(ans,x/i);
            }
        }
    }
    if(ans<1e10) return ans;
    return x;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        int p=a-b;
        if(a%b==0){
            cout<<a<<'\n';
        }
        else if(b>a/2){
            a=(a+p-1)/p*p;
            b=a-p;
            cout<<a/__gcd(a,b)*b<<'\n';
        }
        else{
            int q=prime(b,p);
            a=(a+q-1)/q*q;
            b=a-p;
            cout<<a/__gcd(a,b)*b<<'\n';
        }
    }
    return 0;
}
