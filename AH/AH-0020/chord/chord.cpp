#include<iostream>
#include<cstdio>
#include<cmath>
using namespace std;
void solve(signed,signed);
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    for(int i=1;i<=T;i++){
        solve(c,i);
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
long long mygcd(long long a,long long b){
    if(!a||!b)return a^b;
    if(a>b)return mygcd(a%b,b);
    else return mygcd(b%a,a);
}
long long check(long long a,long long b,long long c){
    a=(a+c-1)/c*c;
    b=(b+c-1)/c*c;
    return a*b/mygcd(a,b);
}
void solve(signed caseid,signed testid){
    long long a,b;
    cin>>a>>b;
    if(a<b)swap(a,b);
    int d=(a-b);
    long long ans=a*b/mygcd(a,b);
    for(int i=1;i*i<=d;i++){
        if(d%i==0){
            ans=min(ans,check(a,b,i));
            ans=min(ans,check(a,b,d/i));
        }
    }
    cout<<ans<<endl;
}
