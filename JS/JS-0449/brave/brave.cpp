#include<bits/stdc++.h>
using namespace std;
int c,T;
int n,q;
const int N=5e5+5;
int a[N],x[N],l[N],r[N];
int b,y,t,d=false;
int bsearch(int u){
    int l=1,r=n;
    int mid;
    while(l<r){
        mid=(l+r+1)>>1;
        if(x[mid]==u)   return mid;
        if(x[mid]>u){
            r=mid-1;
        }
        else{
            l=mid;
        }
    }
    return l;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>y>>t;
            int p=bsearch(y);
            t+=y-x[p];
            while(1){
                if(d){
                    t-=x[y]-x[l[y]];
                    if(t<0||b<a[y]&&b<a[l[y]]) break;
                    y=l[y];
                    if(b>=a[y]){b+=a[y];r[l[y]]=r[y],l[r[y]]=l[y];}
                    else    d=true;
                }
                else{
                    t-=x[r[y]]-x[y];
                    if(t<0||b<a[y]&&b<a[r[y]]) break;
                    y=r[y];
                    if(b>=a[y]){b+=a[y];r[l[y]]=r[y],l[r[y]]=l[y];}
                    else    d=false;
                }
            }
            cout<<b<<'\n';
        }
    }
    return 0;
}
