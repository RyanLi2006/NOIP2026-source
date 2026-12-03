#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=5e5+5;
struct node{
    int b,y,r;
}q[MAXN];
int a[MAXN],x[MAXN];
int ans=0;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin >> c >> t;
    //if(c==0)
    while(t--){
        int n,Q;
        cin >> n >> Q;
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        for(int i=1;i<=n;i++){
            cin >> x[i];
            //lisanhua!
        }

        for(int i=1;i<=Q;i++){
            cin >> q[i].b >> q[i].y >> q[i].r;
        }
        for(int i=1;i<=Q;i++){

            cout << q[i].b << " ";
            //x[facing]-x[lastfacing-1]
        }
        cout << endl;
        //lsh[i]:di ji zhi
        //dis[i]:shengyujuli
    }
    return 0;
}
