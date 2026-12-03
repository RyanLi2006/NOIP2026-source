#include <bits/stdc++.h>
using namespace std;
#define ll long long

int c,T;
int n,q;
struct node{
    ll b,place,t;
};
ll ar[500005];
ll x[500005];
ll b,y,R;

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        
        memset(ar,0,sizeof(ar));
        memset(x,0,sizeof(x));
        for(int i=1;i<=n;i++){
            cin>>ar[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>y>>R;
            bool des=1;
            ll place=upper_bound(x+1,x+1+n,y)-x;
            ll l=place-1,r=place;
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            }
            ll curtime=x[place]-y;
            while(curtime<=R){
                if(b<ar[r]&&b<ar[l]&&l>=1&&r<=n)break;
                //if(r>n||l<1)break;
                if(des==1){
                    if(b>=ar[r]){
                        b+=ar[r];
                        r++;
                        curtime+=x[r]-x[r-1];
                    }else{
                        des=0;
                        curtime+=x[r]-x[l];
                    }
                    if(r>=n)break;
                }
                else{
                    if(b>=ar[l]){
                        b+=ar[l];
                        l--;
                        curtime+=x[l+1]-x[l];
                    }else{
                        des=1;
                        curtime+=x[r]-x[l];
                    }
                    if(l<1)break;
                }
            }
            cout<<b<<" ";
        }cout<<"\n";
    }
}