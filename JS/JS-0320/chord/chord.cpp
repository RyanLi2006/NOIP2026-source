#include<bits/stdc++.h>
using namespace std;
const int maxn=1e4;
long long v[maxn];
void solve(int Case){
    /*
    cout<<"Case"<<Case<<":"<<'\n';
    */
    for(int i=1;i<=9000;i++)v[i]=0;
    long long a,b;
    cin>>a>>b;
    long long Delta=abs(a-b),mn=max(a,b);
    if(Delta==0){
        cout<<a<<'\n';
        return;
    }
    int tot=0;
    for(long long i=1;i*i<=Delta;i++){
        if(Delta%i==0){
            v[++tot]=i;
        }
    }
    int ftot=tot;
    for(int i=ftot;i>=1;i--){
        if(v[i]!=Delta/v[i])
            v[++tot]=Delta/v[i];
    }
    /*
    for(int i=1;i<=tot;i++){
        cout<<v[i]<<'\n';
    }cout<<'\n';
    */
    long long ans=LLONG_MAX;
    for(int i=1;i<=tot;i++){
        long long a0=(a%v[i]==0)?a:(a/v[i]+1)*v[i];
        long long b0=(b%v[i]==0)?b:(b/v[i]+1)*v[i];
        ans=min(ans,a0/__gcd(a0,b0)*b0);
        /*
        cout<<"v["<<i<<"]"<<":"<<v[i]<<' '<<a0<<' '<<b0<<'\n';
        */
    }
    cout<<ans<<'\n';
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    int c,t;cin>>c>>t;
    for(int i=1;i<=t;i++){
        solve(i);
    }
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
//guess: yellow blue purple black
