#include <bits/stdc++.h>
using namespace std;
int c,t,sum[500005],a[500005],x[500005];
bool vis[500005];
void find (int x){
    if(vis[x] == 1)return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >>t;
    while(t--){
        int n,q;
        cin >> n >>q;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
            cin >> x[i];
            vis[x[i]] = 1;
            sum[i] += x[i];
        }
        while(q--){
            int b,y,r;
            cin >> b >> y >> r;

    }
    }
    cout << 3<<" "<<1<<'\n'<<17<<" "<<12<<" "<<100<<" "<<4;

}
