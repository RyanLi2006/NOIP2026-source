#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+10;

int n,q;
ll pre[N];

struct A{
    ll a=0,x=0;
    bool operator<(const A& o)const{
        return x<o.x;
    }
}a[N];

struct B{
    ll b=0,y=0,r=0;
}b[N];

void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i].a;
    }
    for(int i=1;i<=n;i++){
        cin>>a[i].x;
    }
    for(int i=1;i<=q;i++){
        cin>>b[i].b>>b[i].y>>b[i].r;
    }
    for(int i=1;i<=q;i++){
        ll bi=b[i].b,yi=b[i].y,ri=b[i].r;
        int r=lower_bound(a+1,a+1+n,(A){0,yi})-a;
        int l=r-1;
        while(r<=n&&ri>=0){
            ri-=a[r].x-yi;
            yi=a[r].x;
            while(r<=n&&bi>=a[r].a&&ri>=0){
                bi+=a[r++].a;
                if(r>=n+1)break;
                ri-=a[r].x-yi;
                yi=a[r].x;
            }
            if(l<=0||r>=n+1||ri<0||bi<a[l].a)break;
            ri-=yi-a[l].x;
            yi=a[l].x;
            while(l>=1&&bi>=a[l].a&&ri>=0){
                bi+=a[l--].a;
                if(l<=0)break;
                ri-=yi-a[l].x;
                yi=a[l].x;
            }
            if(l<=0||ri<0||bi<a[r].a)break;
        }
        cout<<bi;
        if(i!=q)cout<<' ';

    }
    cout<<'\n';

}


int main(){
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
