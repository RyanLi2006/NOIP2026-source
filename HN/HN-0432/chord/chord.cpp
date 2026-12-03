//08 30 6/6 100pts
#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
bool isp(int x){
    if(x<=1){
        return false;
    }
    for(int i=2;i*i<=x;i++){
        if(x%i==0){
            return false;
        }
    }
    return true;
}
int help(){
    int a,b;
    cin>>a>>b;
/*
    int mini=1e18,ma,mb;
    for(int i=0;i<=max(a,b);i++){
        if((a+i)*(b+i)/__gcd(a+i,b+i)<mini){
            mini=(a+i)*(b+i)/__gcd(a+i,b+i);
            ma=a+i;
            mb=b+i;
        }
    }
    cerr<<"!"<<ma<<" "<<mb<<endl;
    return mini;
*/
    int d=abs(a-b);
    if(d==0){
        return a;
    }
    if(a>b){
        swap(a,b);
    }
    if(a<=d&&isp(d)){
        return 2*d;
    }
    if(a>d){
        int n=(a+d-1)/d;
        return n*(n+1)*d;
    }
    for(int i=a;i*i<=d;i++){
        if(d%i==0){
            return i+d;
        }
    }
    int lst=1;
    for(int i=1;i*i<=d;i++){
        if(d%i==0){
            int t=d/i;
            if(t<a){
                break;
            }
            lst=t;
        }
    }
    return lst+d;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        cout<<help()<<endl;
    }
    return 0;
}
/*
in:
900001 999991
ans:
10998900

d=99990
(a,b=999900,1099890)
*/
//Have I made it?
//I don't know.
//Hope no guafen(?).
