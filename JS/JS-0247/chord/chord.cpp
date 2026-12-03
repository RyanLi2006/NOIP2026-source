#include<bits/stdc++.h>
using namespace std;
#define int long long
int a,b;
int gcd(int a,int b){
    while(b){
        int c=a%b;
        a=b;b=c;
    }
    return a;
}
int lcm(int a,int b){
    return a/gcd(a,b)*b;
}
int f(int a,int b){
    if(a>b) swap(a,b);
    if(a==b) return a;
    int d=b-a;int ret=lcm(a,b);
    for(int i=1;i<=sqrt(d);i++){
        if(i>=a){
            ret=min(ret,lcm(i,i+d));
        }
        int j=d/i;
        if(j>=a){
            ret=min(ret,lcm(j,j+d));
        }
    }
    int i=((a/d)+1)*d;
    ret=min(ret,lcm(i,i+d));
    return ret;
}
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;cin>>c>>t;
    while(t--){
        int a,b;cin>>a>>b;
        cout<<f(a,b)<<'\n';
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

  0 4
 1 1
 1000 1
 4 13
 999 1000
*/
