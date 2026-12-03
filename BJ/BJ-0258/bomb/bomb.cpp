#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
int a[200005],b[200005],what[200005];
vector<int> g[200005];
int w,r;
void solve(int w,int r){
    sort(a+1,a+1+n);
    int ans=0;
    for(int i=1;i<=n-w;i++){
        ans+=a[i];
    }
    cout<<ans<<" ";
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }

        for(int i=1;i<=n-1;i++){
            int x,y;
            cin>>x>>y;
            g[x].push_back(y);
            g[y].push_back(x);
        }
        for(int i=1;i<=q;i++){
            cin>>w>>r;
            solve(w,r);
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
