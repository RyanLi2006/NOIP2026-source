#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        vector<int> a(n),x(n);
        for(int i=0;i<n;i++) cin>>a[i];
        for(int i=0;i<n;i++) cin>>x[i];
        while(q--){
            int b,y;
            long long ti;
            cin>>b>>y>>ti;
            int id=upper_bound(x.begin(),x.end(),y)-x.begin();
            if(id>=n){
                cout<<b<<' ';
                continue;
            }
            if(b<a[id]&&(id==0||b<a[id-1])){
                cout<<b<<' ';
                continue;
            }
            if(ti<(x[id]-y)){
                cout<<b<<' ';
                continue;
            }
            ti-=(x[id]-y);
            if(b<a[id]){
                if(ti<(x[id]-y)){
                    cout<<b<<' ';
                    continue;
                }
                ti-=(x[id]-y);
                if(ti<(y-x[id-1])){
                    cout<<b<<' ';
                    continue;
                }
                ti-=(y-x[id-1]);
                if(b<a[id-1]){
                    cout<<b<<' ';
                    continue;
                }
                b+=a[id-1];
                for(int i=id-2;i>=0;i--){
                    if(b>=a[i]&&ti>=(x[i+1]-x[i])) b+=a[i],ti-=(x[i+1]-x[i]);
                    else if(ti<(x[i+1]-x[i])) ti=0;
                    else break;
                }
                cout<<b<<' ';
            }else if(b>=a[id]){
                b+=a[id];
                int l=id;
                bool flag=true;
                for(int i=id+1;i<n;i++){
                    if(b>=a[i]&&ti>=(x[i]-x[i-1])) b+=a[i],ti-=(x[i]-x[i-1]);
                    else if(ti<(x[i]-x[i-1])) ti=0;
                    else{
                        flag=false,l=x[i];
                        break;
                    }
                }
                if(ti<=0||flag){
                    cout<<b<<' ';
                    continue;
                }
                if(ti<(x[l]-x[id-1])){
                    cout<<b<<' ';
                    continue;
                }
                ti-=(x[l]-x[id-1]);
                if(b<a[id-1]){
                    cout<<b<<' ';
                    continue;
                }
                b+=a[id-1];
                for(int i=id-2;i>=0;i--){
                    if(b>=a[i]&&ti>=(x[i+1]-x[i])) b+=a[i],ti-=(x[i+1]-x[i]);
                    else if(ti<(x[i+1]-x[i])) ti=0;
                    else break;
                }
                cout<<b<<' ';
            }
        }
        cout<<'\n';
    }
    return 0;
}
