#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,n,q,b,y,r,nxt,ans,cost,Y1,Y2,lst,llst;
ll a[500010],x[500010];
bool f;
int main(){
freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
cin >> c;
cin >> T;
while(T--){
    cin >> n >> q;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    for(int i=1;i<=n;i++){
        cin >> x[i];
    }
    while(q--){
        f=true;
        cost=0;
        cin >> b >> y >> r;
        Y1=Y2=y,ans=b,lst=y,llst=y;
        while(cost <= r){
        if(f)
        nxt = upper_bound(x+1,x+n+1,y) - x;
        else
            nxt = lower_bound(x+1,x+n+1,y) - x - 1;
        if(nxt == 0||nxt == n+1 || cost + abs(x[nxt]-lst) > r) break;
        y = x[nxt];
        if(ans >= a[nxt]) ans+=a[nxt];
        else{
         if(llst == x[nxt]) break;
         if(f){f=false;Y1=y-1;y=Y2;
         }else{f=true;Y2=y+1;y=Y1;}
        }
        cost += abs(x[nxt] - lst);
        llst=lst;
        lst = x[nxt];
        }
        cout << ans << " ";
    }
    cout << endl;
}
return 0;
}
