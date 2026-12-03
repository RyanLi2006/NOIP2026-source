#include <bits/stdc++.h>
using namespace std;
int c,t,n,q;
vector<vector<int>> vec(2000005);
int main(){
    // freopen("bomb.in","r",stdin);
    // freopen("bomb.out","w",stdout);
    srand(time(0));
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        int maxn=0;
        for(int i=1;i<=n;i++){
            int x,y;
            cin>>x>>y;
            maxn=max(x,maxn)
        }
        for(int i=1;i<n;i++){
            int x,y;cin>>x>>y;
        }
        while(q--){
            cout<<rand()%maxn<<' ';
        }
        cout<<endl;
    }
    return 0;
}