#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
struct guai{
    ll gong;
    ll where;
};
struct brave{
    ll gong;
    ll where;
    ll time;
};
ll b,y,r;
bool a[100000];
vector<guai> v;
ll jjj(ll shi,ll a,ll b){
        if(shi==0) {
            return r;
        }
        ll wh;
        for(ll i=0;i<n;i++){
            if(v[i].where-b>=shi||b-v[i].where>shi){
              wh=v[i].where;
              if(a>v[i].gong){
                shi=shi-abs(y-v[i].where);
                a=a+v[i].gong;
                a[i]=true;
                jjj(shi,a,v[i].where);
                a[i]=false;
                a=a-v[i].gong;
              }
            }

        }
}
int main (){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ll n,p;
        cin>>n>>p;
        v.resize(n+10);
        for(ll i=0;i<n;i++){
            ll a;
            cin>>a;
            v[i].gong=a;
        }
        for(ll i=0;i<n;i++){
            ll x;
            cin>>x;
            v[i].where=x;
        }
        while(p--){
            brave man;
            cin>>b>>y>>r;
            man.gong=b;
            man.where=y;
            man.time=r;
            jjj(r,b,y);
            cout<<b<<endl;
        }
    }
    return 0;
}
