#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll gcd(ll a,ll b){
    if(b==0)return a;
    else return gcd(b,a%b);
}
ll ask(ll a,ll b){
    return (a*b)/gcd(a,b);
}
ll p[4000005];
ll tp[4000005];
set<ll>s;
int main(){

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    ll cc,T;
    cin>>cc>>T;
    for(int f=1;f<=T;f++){
        ll a,b;
        cin>>a>>b;
        if(abs(a-b)==1){
            cout<<ask(a,b)<<"\n";
            continue;
        }
        if(a==b){
            cout<<ask(a,b)<<"\n";
            continue;
        }
        if(a<b)swap(a,b);
        if(b<=a/2){
            ll mn=ask(a,b);
            ll c=a-b;
            int cnt=0;
            int tmp=c;
            for(int i=2;i*i<=tmp;i++){
                while(tmp%i==0){
                    p[++cnt]=i;
                    tmp/=i;
                }
            }
            if(tmp!=1)p[++cnt]=tmp;
            if(cnt<=10){
                s.clear();
                for(int i=1;i<=cnt;i++){
                    int num=0;
                    for(ll e:s){
                        tp[++num]=e;
                    }
                    s.insert(p[i]);
                    for(int j=1;j<=num;j++)tp[j+num]=tp[j]*p[i];
                    for(int j=1;j<=num*2;j++)s.insert(tp[j]);
                }
                for(ll e:s){
                    if(e>b){
                        int t=e-b;
                        mn=min(mn,ask(a+t,b+t));
                    }
                }
                cout<<mn<<"\n";
            }else{
                for(ll t=0;t<=c-b;t++){
                    if(c%(b+t)==0){
                        mn=min(mn,ask(a+t,b+t));
                        break;
                    }
                }
                cout<<mn<<"\n";
            }
        }
        else {
            ll mn=ask(a,b);
            ll c=a-b;
            ll t=(a-b)-a%(a-b);
            mn=min(mn,ask(a+t,b+t));
            cout<<mn<<"\n";
        }
    }
    return 0;
}
