#include<bits/stdc++.h>
#define P 1000000007
using namespace std;
long long pw(long long a,long long b){
    long long ans=1;
    while(b){
        if(b&1)ans=(ans*a)%P;
        a=(a*a)%P;
        b>>=1;
    }
    return ans;
}
int a [5001];
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,p;
        cin>>n>>p;
        for(int i=0;i<n;i++)cin>>a[i];
        if(p==1){
          cout<<pw(n,n)<<'\n';
        }
    }
    return 0;
}
