#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c[100005],k;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int cc,T;
    cin>>cc>>T;
    while (T--){
        k=0;
        ll a,b;
        cin>>a>>b;
        if (a==b){
            cout<<a<<'\n';
            continue;
        }
        if (a>b) swap(a,b);
        ll dt=b-a;
        if (2*a>=b){
            a=(a+dt-1)/dt*dt,b=(b+dt-1)/dt*dt;
            cout<<a*b/dt<<'\n';
        }
        else{
            ll ad=0;
            for (ll i=1;i*i<=dt;i++){
                if (dt%i==0){
                    c[++k]=i;
                    if (i*i!=dt) c[++k]=dt/i;
                }
            }
            sort(c+1,c+k+1);
            for (ll x:c){
                if (x>=a){
                    ad=x-a;
                    break;
                }
            }
            cout<<b+ad<<'\n';
        }
    }
}
