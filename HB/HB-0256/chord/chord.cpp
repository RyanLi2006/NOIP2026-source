#include<bits/stdc++.h>
#define ll long long
using namespace std;
int kk,t;
ll A,B,a,b,c,minn;
ll gcd(ll x,ll y){
    ll t;
    while(x)t=y,y=x,x=t%x;
    return y;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>kk>>t;
    while(t--){
        cin>>A>>B,a=min(A,B),b=max(A,B),c=b-a;
        if(!(b%a)){
            cout<<b<<'\n';
            continue;
        }
        minn=a*b/gcd(a,b);
        if(a>=c){
            ll k=(c-(a%c))%c;
            minn=min(minn,(a+k)*(b+k)/gcd(a+k,b+k));
        }
        else{
            ll num=1,num2=c;
            while(num*num<=c&&num<a){
                ll k=num+1;
                while(c%k&&k*k<=c)++k;
                if(!(c%k))num=k;
                else break;
                if(c/num<a)break;
                num2=c/num;
            }
            if(num<a)b+=num2-a,a=num2;
            else b+=num-a,a=num;
            minn=(minn,a*b/gcd(a,b));
        }
        cout<<minn<<'\n';
    }
    return ( 0 - 0 );
}
//75-100
//zhu yi dao zhe bu shi zhi wo da le yi shou adofai pu zi da tong le 75-100
//qing guan zhu luogu de Memorylocked! xie xie miao!