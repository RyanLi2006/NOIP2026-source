#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
const int INF=1e9+7;
template<typename T> bool ckmin(T& a,T b){ return (a>b)?(a=b,1):0;};
int gcd(int a,int b){
    if(!b) return a;
    return gcd(b,a%b);
}
int lcm(int a,int b){
    return a/gcd(a,b)*b;
}
int find(int a,int b){
    int mn=a*b;
    for(int i=0;i<=b-a;i++){
        ckmin(mn,lcm(a+i,b+i));
    }
    return mn;
    //cout<<id<<" "<<mn<<endl;
}
int c,t;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        int d=gcd(a,b);
        if(b%a==0) {
            cout<<b<<endl;
        }
        else if(b/d-a/d==1){
            cout<<lcm(a,b)<<endl;
        }
        // else if(b>2*a){
        //     int to=b-a;
        //     b+=to-a;
        //     a=to;
        //     cout<<lcm(a,b)<<endl;
        // }
        else{
            cout<<find(a,b)<<endl;
        }
    }
    // for(int i=1;i<=30;i++){
    //     for(int j=i+1;j<2*i;j++){
    //         if(gcd(i,j)!=1) continue;
    //         cout<<"***"<<i<<" "<<j<<endl;
    //         find(i,j);
    //     }
    //     cout<<"*******"<<endl;
    // }
    return 0;
}