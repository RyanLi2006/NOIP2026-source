#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef __int128 i128;
const int maxa=1e9+7;
int read(){
    int res=0,neg=1,p=getchar();
    while(p!=EOF&&(p<'0'||p>'9')){
        if(p=='-')neg=-1;
        p=getchar();
    }
    while(p!=EOF&&('0'<=p&&p<='9')){
        res=10*res+p-'0';
        p=getchar();
    }
    return res*neg;
}
int c,t;
int a,b;
void sol(){
    a=read(),b=read();
    if(a>b)swap(a,b);
    int del=b-a;
    if(b%a==0){
        cout<<b<<"\n";
        return;
    }
    int res=a*b/__gcd(a,b);
    for(int i=1;i<=sqrt(del);i++){
        if(del%i==0){
            int m=i-b%i;
            int g=__gcd(del,b+m);
            res=min(res,(a+m)*(b+m)/g);
            int p=del/i;
            m=p-b%p;
            g=__gcd(del,b+m);
            res=min(res,(a+m)*(b+m)/g);
        }
    }
    cout<<res<<"\n";
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c=read(),t=read();
    for(int i=1;i<=t;i++)sol();
}
/*
99999990=3*3*5*2*111111
*/
