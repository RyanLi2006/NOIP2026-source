//11 30
#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=2e5+5;
int a[N],b[N];
vector<int> nbr[N];
void help(){
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
    }
    for(int i=1;i<n;i++){
        int u,v;
        cin>>u>>v;
        nbr[u].push_back(v);
        nbr[v].push_back(u);
    }
    for(int i=1;i<=q;i++){
        int w,r;
        cin>>w>>r;

    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        help();
        cout<<endl;
    }
    return 0;
}
/*
Teacher, how to complie this?(in Chinese, loudly)
    --somebody in our classroom
*/
