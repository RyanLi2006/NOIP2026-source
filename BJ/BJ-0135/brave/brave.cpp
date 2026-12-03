#include<iostream>
#include<algorithm>
#define endl '\n'
using namespace std;
using ll=long long;
int c,t,n,q,x[500005];
ll a[500005];
int main(){
    freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            ll b,r; int y; cin>>b>>y>>r;
            int L=lower_bound(x+1,x+n+1,y)-x-1,R=upper_bound(x+1,x+n+1,y)-x;
            bool d=true;
            while(r){
                if((d and y>x[n]) or (!d and y<x[1]) or (b<a[L] and b<a[R])) break;
                if(d){
                    r-=x[R]-y,y=x[R];
                    if(r<0) break;
                    if(b<a[R]) d=false;
                    else b+=a[R++];
                    if(R>n) break;
                }else{
                    r-=y-x[L],y=x[L];
                    if(r<0) break;
                    if(b<a[L]) d=true;
                    else b+=a[L--];
                    if(L<1) break;
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}