#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        vector<int>a(n+1),x(n+1);
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int lst;
            bool f=1;
            vector<bool>fl(n+1);
            for(int i=1,sum=0;;i++){
                int d;
                if(i==1){
                    int p=lower_bound(x.begin(),x.end(),y)-x.begin();
                    d=x[p]-y;
                    lst=p;
                }
                else{
                    int _=lst+f;
                    if(f)while(fl[_]&&_<=n)_++;
                    else while(fl[_]&&_>=1)_--;
                    if(_<1||_>n)break;
                    d=abs(x[lst]-x[_]);
                    lst=_;
                }
                sum+=d;
                if(sum>r)break;
                if(b>=a[lst]){
                    b+=a[lst];
                    fl[lst]=1;
                }
                else f=f^1;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
