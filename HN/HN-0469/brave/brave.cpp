#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,bv,t,q,nw;
int l[700005],r[700005],m[700005];
struct st{
    ll w,v;
}a[700005];void ft(){
    int sw=-1;
    for(int i=1;i<=n;i++){
        if(a[i].w>=nw){
            sw=i;
            break;
        }
    }if(sw==-1)return;
    t-=(a[sw].w-nw);
    int f=1;
    while(t>=0){
        if(a[sw].v<=bv){
            bv+=a[sw].v;
            r[l[sw]]=r[sw];
            l[r[sw]]=l[sw];
        }else{
            m[sw]++;
            if(m[sw]>2)return;
            f=!f;
        }if(f==1){
            int ssw=sw;
            if(r[sw]>n)return;
            sw=r[ssw];
            t-=(a[sw].w-a[ssw].w);
        }else{
            int ssw=sw;
            if(l[sw]<1)return;
            sw=l[ssw];
            t-=(a[ssw].w-a[sw].w);
        }
    }
}bool cmpp(st aa,st bb){
    return aa.w<bb.w;
}
void solve(){
    cin >> n >> q;
    for(int i=1;i<=n;i++)cin >> a[i].v;
    for(int i=1;i<=n;i++)cin >> a[i].w;
    sort(a+1,a+n+1,cmpp);
    while(q--){
        cin >> bv >> nw >> t;
        for(int i=1;i<=n;i++){
            l[i]=i-1;
            r[i]=i+1;
            m[i]=0;
        }
        ft();
        cout << bv << " ";
    }cout << '\n';
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    ll c,T;
    cin >> c >> T;
    while(T--){
        solve();
    }
    return 0;
}
