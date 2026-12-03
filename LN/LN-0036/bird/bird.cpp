#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
const int N=5005;
int c,T,n,Q,a[N];
ll sum=0;
bool flag1=0,flag2;
ll qpow(ll x,int e){
    ll res=1;
    while(e){
        if(e&1)res*=x;
        x*=x;
        e>>=1;
    }
    return res;
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
            ll res=1;
            flag1=1,flag2=1;
        cin>>n>>Q;
        for(int i=1;i<=n;i++){
                cin>>a[i];
        if(a[i]!=i)flag1=0;

        }
        if(flag1){
            for(int i=2;i<=n;i++){
                res+=qpow(Q,i);
            }
        }else{
            for(int i=0;i<=n;i++){
                res+=qpow(Q,i);
            }
        }
        cout<<res<<'\n';
    }
    return 0;
}
