#include<bits/stdc++.h>
using namespace std;
long long a[200005],b[200005];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        vector<long long> d[200005];
        long long n,v,u;
        cin>>n;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<=n-1;i++){
            cin>>u>>v;
            d[v].push_back(u);
            d[u].push_back(v);
        }
    }
    cout<<"饿啊，我燃尽了\n"<<"O.o";
    return 0;
}
