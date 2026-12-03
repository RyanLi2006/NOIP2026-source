#include<bits/stdc++.h>
using namespace std;
int dp[5101],c,t,n,a[5100];
long long p;
long long pw(long long a1,long long b1){
    long long ans=a1%100000007,a2=(a1%100000007)*(a1%100000007);
    long long n1=b1,l=2;
    while(n1+l<=b1){
        ans=(ans%100000007)*(a2%100000007);
        n1-=l;
    }
    if(n1==1){
        ans=(ans%100000007)*(a1%100000007);
    }
    if(n1==2){
        ans=(ans%100000007)*(a1%100000007);
        ans=(ans%100000007)*(a1%100000007);
    }
    return ans;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        long long ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            ans+=a[i];
            dp[a[i]]++;
        }
        long long p1=p%100000007;
        if(dp[0]==n){
            for(long long i=1;i<=n*n;i++){
                p1=pw((p1%100000007),i)%100000007;
            }
        }
        else if(ans==(n+1)*(n/2)||ans==(n+1)*(n/2)+a[n/2+1]){
            for(long long i=ans;i<=n*n;i++){
                 p1=pw((p1%100000007),i)%100000007;
            }
        }
        cout<<p1%100000007<<"\n";
    }
    return 0;
}
