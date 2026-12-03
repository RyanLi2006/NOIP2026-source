#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
ll a[N],x[N],qzh[N];
ll n,q;
ll getPos(ll y){
    ll l=1,r=n;
    while(l<r){
        ll mid=(l+r+1)>>1;
        if(x[mid]<y)l=mid;
        else r=mid-1;
    }
    if(l==1&&x[1]>=y)l=0;
    return l;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    for(int ff=1;ff<=t;ff++){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            qzh[i]=qzh[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            ll b,y,tim;
            cin>>b>>y>>tim;
            ll now=getPos(y);
            ll lftend=now,rgtsta=now+1;
            if(rgtsta>n){
                cout<<b<<" ";
                continue;
            }
            bool f=true;
            int ck=0;
            tim-=x[rgtsta]-y;
            while(tim>=0){
                ck++;
                if(f){//the + pos
                    ll l=rgtsta;
                    while(l<=n&&tim>=x[l]-x[rgtsta]&&qzh[l-1]-qzh[rgtsta-1]+b>=a[l])l++;
                    if(l==n+1){
                        b+=(qzh[l-1]-qzh[rgtsta-1]);
                        break;
                    }
                    if(l!=rgtsta){
                        b+=(qzh[l-1]-qzh[rgtsta-1]);
                        tim-=x[l]-x[rgtsta];
                        rgtsta=l;
                        ck=0;
                    }
                }else{
                    ll l=lftend;
                    while(l>0&&tim>=x[lftend]-x[l]&&qzh[lftend]-qzh[l]+b>=a[l])l--;
                    if(l==0){
                        b+=(qzh[lftend]-qzh[l]);
                        break;
                    }
                    if(l!=lftend){
                        b+=(qzh[lftend]-qzh[l]);
                        tim-=x[lftend]-x[l];
                        lftend=l;
                        ck=0;
                    }
                }
                if(ck>=2)break;
                tim-=(x[rgtsta]-x[lftend]);
                f=!f;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}