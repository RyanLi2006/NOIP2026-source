#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=500011;
map<int,int> mp;

struct node{
    int k,x;
    bool f;
}a[maxn];

void solve(){
    int n,q;
    //
    cin >> n >> q;
    //
    for(int i=1;i<=n;i++){
        cin >> a[i].k;
    }
    //
    for(int i=1;i<=n;i++){
        cin >> a[i].x;
        //
        mp[a[i].x]=i;
    }
    //
    int L=a[1].x,R=a[n].x;
    //
    for(int i=1;i<=q;i++){
        ll b;
        ll r,y;
        int f=1,is=0;
        //
        for(int j=1;j<=n;j++) a[j].f=1;
        //
        cin >> b >> y >> r;
        //
        for(ll i=1;i<=r;i++){
            y+=f;
            //
            if(y>R && f==1) break;
            if(y<L && f==-1) break;
            if(mp[y]!=0 && a[mp[y]].f==1){
                //
                if(a[mp[y]].k<=b){
                    b+=a[mp[y]].k;
                    a[mp[y]].f=0;
                    is=0;
                }else{
                    if(!is) is=1;
                    else break;  //往返
                    //
                    f=-f;
                }
            }
        }
        //
        if(mp[y]!=0 && a[mp[y]].f==1){
            if(a[mp[y]].k<=b){
                b+=a[mp[y]].k;
                a[mp[y]].f=0;
            }
        }
        //
        cout << b << " ";
    }
    //
    cout << "\n";
    //
    for(int i=1;i<=n;i++){
        mp[a[i].x]=0;
    }
    //
    return;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    //
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    //
    int c,T;
    //
    cin >> c >> T;
    //
    while(T--){
        solve();
    }
    //
    return 0;
}
// 666 wo3 wan2 guo4
