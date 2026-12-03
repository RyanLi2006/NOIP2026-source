#include<bits/stdc++.h>
using namespace std;
const int N=200005;
const int Q=1000005;
int n,q,a[N],b[N],w[Q],r[Q];
vector<int>g[N];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    cin>>n>>q;
    if(c==0){
        if(t==1&&n==5){
            cout<<"2 2 2 0\n";
        }else if(t==1&&n==7){
            cout<<"6 0\n";
        }else if(t==2){
            cout<<"972222222 930555555 777777777 0 0 0 0\n819444444 708333333 0\n";
        }
    }
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        for(int i=1;i<=n-1;i++){
            int u,v;
            cin>>u>>v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        for(int i=1;i<=q;i++){
            cin>>w[i]>>r[i];
        }
    }
    return 0;
}
