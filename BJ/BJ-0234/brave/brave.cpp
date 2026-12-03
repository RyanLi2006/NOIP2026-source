#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef double db;
typedef __int128 i128;
typedef unsigned __int128 u128;
ll a[1145140];
ll x[1145140];
ll n,q;
ll bs(ll xx){
    ll l=1,r=n,ans=0;
    while(l<=r){
        ll mid=l+r>>1;
        if(x[mid]<=xx)ans=mid,l=mid+1;
        else r=mid-1;
    }
    return ans;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int C,T;
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        a[0]=a[n+1]=0;
        x[0]=x[1]-1;x[n+1]=x[n]+1;

        while(q--){
            ll b,y,t;
            cin>>b>>y>>t;

            ll l=bs(y),r=l+1;
            //printf("l:%d r:%d\n",l,r);
            bool dir=true;//1: right 0: left
            while(t>0){
                t-=abs(x[(dir?r:l)]-y);
                y=x[(dir?r:l)];
                //printf("l:%d r:%d t:%d dir:%d b:%d y:%d\n"\
                       ,l,r,t,dir,b,y);
                if(t<0)break;
                if(a[(dir?r:l)]<=b){
                    b+=a[(dir?r:l)];
                    (dir?r++:l--);
                    if(dir&&r>n||!dir&&l<1)break;
                }else{
                    dir=!dir;
                    if(a[l]>b&&a[r]>b)break;
                }
                //printf("l:%d r:%d t:%d dir:%d b:%d y:%d\n"\
                       ,l,r,t,dir,b,y);
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}