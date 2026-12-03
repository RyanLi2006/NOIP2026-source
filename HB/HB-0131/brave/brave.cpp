#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
int c,_,n,q;
ll a[N],x[N];
inline void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    ll b,y,tme;
    bool face;
    int l,r,np;
    for(int qwq=1;qwq<=q;qwq++){
        cin>>b>>y>>tme;
        if(y>x[n]){
            cout<<b<<' ';
            continue;
        }
        np=upper_bound(x+1,x+n+1,y)-x;
        r=l=np;
        tme-=x[l]-y;
        if(tme<0){
            cout<<b<<' ';
            continue;
        }
        if(b<a[np]){
            r=l=np=np-1;
            if(np==0){
                cout<<b<<' ';
                continue;
            }
            tme-=x[np+1]-x[np];
            if(b<a[np]||tme<0){
                cout<<b<<' ';
                continue;
            }
            face=0;
            b+=a[np];
        }
        else{
            b+=a[np];
            face=1;
        }
        while(tme>=0){
            if(b<a[r+1]&&b<a[l-1]){
                cout<<b<<' ';
                break;
            }
            if(face){
                if(r==n){
                    cout<<b<<' ';
                    break;
                }
                tme-=x[r+1]-x[np];
                np=r+1;
                if(tme>=0){
                    if(b>=a[r+1]){
                        b+=a[r+1];
                        r++;
                    }
                    else{
                        face=0;
                    }
                    if(tme==0){
                        cout<<b<<' ';
                        break;
                    }
                }
                else{
                    cout<<b<<' ';
                    break;
                }
            }
            else{
                if(l==1){
                    cout<<b<<' ';
                    break;
                }
                tme-=x[np]-x[l-1];
                np=l-1;
                if(tme>=0){
                    if(b>=a[l-1]){
                        b+=a[l-1];
                        l--;
                    }
                    else face=1;
                    if(tme==0){
                        cout<<b<<' ';
                        break;
                    }
                }
                else{
                    cout<<b<<' ';
                    break;
                }
            }
            if(tme<=0){
                cout<<b<<' ';
                break;
            }
        }
    }
    cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>_;
    while(_--){
        solve();
    }
    return 0;
}
/*
    //freopen("brave.in","r",stdin);
    //freopen("brave.out","w",stdin);
    45
*/