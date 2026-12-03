#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q,a[500010],x[500010],b,y,ti;
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--) {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--) {
            cin>>b>>y>>ti;
            ll l=1,r=n,mid=(l+r)/2,op=0;
            if(y<x[1]) l=0;
            else if(y>x[n]) l=n;
            else
                while(l<r) {
                    if(y>x[l]&&y<x[l+1]) break;
                    mid=(l+r)/2;
                    if(y<x[mid]) r=mid;
                    else l=mid;
                }
            if(l==n) {cout<<b<<' ';continue;}
            r=l+1;
            while(1) {
                if(b<a[r]&&b<a[l]) {cout<<b<<' ';break;}
                if(op==0) {// go to the right
                    if(ti>=x[r]-y) ti-=(x[r]-y);
                    else {cout<<b<<' ';break;}
                    y=x[r];
                    if(b>=a[r]) { // I win monster[r]
                        b+=a[r];
                        r++;
                        if(r==n+1) {cout<<b<<' ';break;}
                    }
                    else op=1; // I lose to the monster[r]
                }
                else {
                    if(l==0) {cout<<b<<' ';break;}
                    if(ti>=y-x[l]) ti-=(y-x[l]);
                    else {cout<<b<<' ';break;}
                    y=x[l];
                    if(b>=a[l]) { // I win monster[l]
                        b+=a[l];
                        l--;
                        if(l==0) {cout<<b<<' ';break;}
                    }
                    else op=0;// I lose to the monster[r]
                }
            }
        }
        cout<<endl;
    }
    return 0;
}
