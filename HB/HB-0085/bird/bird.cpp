#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=600005;
ll c,t;
ll qpow(ll a,ll b){
    ll s=1;
    for(int i=1;i<=b;i++){
        s=s*b;
    }
    return s;
}
int main(){
    //freopen("bird1.in","r",stdin);
    //freopen("bird5.out","w",stdout);
    for(int i=1;i<=30;i++)cout<<qpow(27,i)<<endl;

    return 0;
}
