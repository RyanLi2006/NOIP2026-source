#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,n,q,a[500010],x[500010],b,y,ti,l,r,d;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        a[n+1]=0,x[0]=-1e18;
        while(q--){
            d=1;
            cin>>b>>y>>ti;
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            }
            l=lower_bound(x+1,x+1+n,y)-x;
            r=l-1;
            while(ti>=0){
                if(d){
                    ti-=(x[r+1]-y);
                    y=x[r+1];
                    if(b>=a[r+1]){
                        if(r>=n) break;
                        r++;
                        if(ti<0) break;
                        b+=a[r];
                    }
                    else{
                        d=0;
                        if(l==1) break;
                        l--;
                        ti-=(y-x[l]);
                        if(ti<0) break;
                        if(b>=a[l]) b+=a[l];
                        else break;
                        y=x[l];
                    }
                }
                else{
                    ti-=(y-x[l-1]);
                    y=x[l-1];
                    if(b>=a[l-1]){
                        if(l<=1) break;
                        l--;
                        if(ti<0) break;
                        b+=a[l];
                    }
                    else{
                        d=1;
                        if(r==n) break;
                        r++;
                        ti-=(x[r]-y);
                        if(ti<0) break;
                        if(b>=a[r]) b+=a[r];
                        else break;
                        y=x[r];
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}