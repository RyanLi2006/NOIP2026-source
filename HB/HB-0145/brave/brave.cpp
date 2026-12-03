#include<bits/stdc++.h>
using namespace std;
int c,t,a[500500],x[500500];
map<int,int> m;
map<int,bool> p;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        m.clear();
        for(int i=1;i<=n;i++) m[x[i]]=a[i];
        while(q--){
            p.clear();
            int y;
            long long b,r;
            cin>>b>>y>>r;
            int step=1,dx=x[n]-x[1];
            for(int i=1;i<=r;i++){
                y+=step;
                if(m[y]&&(!p[y])){
                    if(b>=m[y]){
                        b+=m[y];
                        p[y]=true;
                    }else{
                        step=-step;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
