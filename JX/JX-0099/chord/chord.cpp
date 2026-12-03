#include <bits/stdc++.h>
#define ll long long
#define fo(i,j,k) for(int i=j;i<=k;i++)
#define go(i,j,k) for(int i=j;i>=k;i--)
using namespace std;
ll gcd(ll x,ll y){
    if(y==0)return x;
    return gcd(y,x%y);
}
ll lcd(ll x,ll y){
    return x*y/gcd(x,y);
}
ll find(ll a,ll b){
    if(a>b)swap(a,b);
    //printf("%lld %lld\n",a,b);
    ll dx=b-a;
    if(dx%a==0){
        return b;
    }
    else if(dx>a){
        ll x=0;
        for(int i=sqrt(dx);i>=1;i--){
            if(dx%i==0&&dx/i>=a){
                x=dx/i-a;
                break;
            }
        }
        if(x==0)x=dx-a;
        return lcd(a+x,b+x);
    }
    else{
        //dx must be larger than a
        //find the first one
        ll p;
        if(a%dx==0)return a*b;
        else p=a/dx;
        ll x=dx*(p+1)-a;
        return lcd(a+x,b+x);
    }
    return 0;
}
void us(){
    ll a,b;
    scanf("%lld%lld",&a,&b);
    printf("%lld\n",find(a,b));
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t=1;
    scanf("%d%d",&c,&t);
    fo(i,1,t)us();
}
/*
only you can add one number
make them's lcd be the smallest
To make it
a|b || b|a
swap
b%a==0 b
else
b+x=k(a+x)
x=b-ka/k-1
prime?
It maybe not a|b
x=b-a/k-a
x=(b-a)*p/(q-p)-a
fengjie->prime*prime

*/