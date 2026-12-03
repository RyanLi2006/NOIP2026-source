#include<bits/stdc++.h>
using namespace std;
long long a[500001],x[500001],v[500001];
long long n,q,yx,b,r,gax=-2e9,gix=2e9;
void dfs(unsigned long long b,long long yx,long long r,long long d){
    if(d==1){
        if(yx>gax){
            cout<<b<<" ";
            memset(v,0,sizeof(v));
            return;
        }
        yx++;
        for(int i=1;i<=n;i++){
            if(x[i]==yx&&!v[i]){
                if(b>=a[i]){
                    b+=a[i];
                    v[i]=1;
                }
                else{
                    d=-1;
                }
            }
        }
    }
    else{
        if(yx<gix){
            cout<<b<<" ";
            memset(v,0,sizeof(v));
            return;
        }
        yx--;
        for(int i=1;i<=n;i++){
            if(x[i]==yx&&!v[i]){
                if(b>=a[i]){
                    b+=a[i];
                    v[i]=1;
                }
                else{
                    d=1;
                }
            }
        }
    }
    r--;
    if(r==0){
        cout<<b<<" ";
        memset(v,0,sizeof(v));
        return;
    }
    dfs(b,yx,r,d);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t!=0){
        memset(a,0,sizeof(a));
        memset(x,0,sizeof(x));
        memset(v,0,sizeof(v));
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
            if(x[i]>gax){
                gax=x[i];
            }
            if(x[i]<gix){
                gix=x[i];
            }
        }
        for(int i=1;i<=q;i++){
            cin>>b>>yx>>r;
            dfs(b,yx,r,1);
        }
        cout<<"\n";
        t--;
    }
    return 0;
}
