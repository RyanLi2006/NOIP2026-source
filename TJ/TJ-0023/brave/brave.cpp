#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+10;
ll a[maxn],X[maxn];
void solve(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>X[i];
    while(q--){
        ll b,y,r;
        cin>>b>>y>>r;
        int st=upper_bound(X+1,X+1+n,y)-X;
        if(st==n+1){
            cout<<b<<' ';
            continue;
        }
        if(X[st]-y>r){
            cout<<b<<' ';
            continue;
        }
        bool ok=1;//1 r, 0 l
        ll nowPos=y;
        ll nowB=b,nowT=r;
        int le=st-1,ri=st;
        while(true){
            if(nowB<a[le]&&nowB<a[ri])break;
            int nxt=ri;
            if(ok==0){
                nxt=le;
            }
            if(nxt==0||nxt==n+1)break;
            nowT-=abs(X[nxt]-nowPos);
            nowPos=X[nxt];
            if(nowT<0)break;
            if(a[nxt]<=nowB){
                nowB+=a[nxt];
                if(ok)ri++;
                else le--;
            }
            if(a[nxt]>nowB){
                ok=!ok;
            }
        }
        cout<<nowB<<' ';
    }
    cout<<'\n';
}
namespace solB{
ll pre[maxn];
void solve(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>X[i];
    for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i];
    while(q--){
        ll b,y,r;
        cin>>b>>y>>r;
        int st=upper_bound(X+1,X+1+n,y)-X;
        if(st==n+1){
            cout<<b<<' ';
            continue;
        }
        if(X[st]-y>r){
            cout<<b<<' ';
            continue;
        }
        bool ok=1;//1 r, 0 l
        ll nowPos=y;
        ll nowB=b,nowT=r;
        int le=st-1,ri=st;
        while(true){
            if(nowB<a[le]&&nowB<a[ri])break;
            int nxt=ri;
            if(ok==0){
                nxt=le;
            }
            if(nxt==0||nxt==n+1)break;
            if(nowB>=30){
                if(ok==1){
                    int lle=ri,rri=n,mid=0,pos=ri-1;
                    while(lle<=rri){
                        mid=(lle+rri)>>1;
                        if(X[mid]-nowPos<=nowT){
                            pos=mid;
                            lle=mid+1;
                        }
                        else{
                            rri=mid-1;
                        }
                    }
                    nowB+=pre[pos]-pre[ri-1];
                }
                else {
                    int lle=1,rri=le,mid=0,pos=le+1;
                    while(lle<=rri){
                        mid=(lle+rri)>>1;
                        if(nowPos-X[mid]<=nowT){
                            pos=mid;
                            rri=mid-1;
                        }
                        else{
                            lle=mid+1;
                        }
                    }
                    nowB+=pre[le]-pre[pos-1];
                }
                break;
            }
            nowT-=abs(X[nxt]-nowPos);
            nowPos=X[nxt];
            if(nowT<0)break;
            if(a[nxt]<=nowB){
                nowB+=a[nxt];
                if(ok)ri++;
                else le--;
            }
            if(a[nxt]>nowB){
                ok=!ok;
            }
        }
        cout<<nowB<<' ';
    }
    cout<<'\n';
}
}
namespace solC{
ll p[maxn],val[maxn];
void solve(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>X[i];
    for(int i=1;i<=n;i++){
        p[i]=p[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        val[i]=2*a[i]-p[i];
        val[i]=max(val[i-1],val[i]);
    }
    while(q--){
        ll b,y,r;
        cin>>b>>y>>r;
        int le=1,ri=n,mid=0;
        ll res=b;
        while(le<=ri){
            mid=(le+ri)>>1;
            if(val[mid]<=b&&X[mid]-y<=r){
                res=b+p[mid];
                le=mid+1;
            }
            else{
                ri=mid-1;
            }
        }
        cout<<res<<' ';
    }
    cout<<'\n';
}
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(c>=15&&c<=17){
        while(t--){
            solC::solve();
        }
        return 0;
    }
    if(c>=10&&c<=12){
        while(t--){
            solB::solve();
        }
        return 0;
    }
    while(t--){
        solve();
    }
    return 0;
}

/*
for i in {1..10}; do echo $i; cat brave$i.in > brave.in; time ./brave; diff brave$i.ans brave.out -q -s -Z; done
*/