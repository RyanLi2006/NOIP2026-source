#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=6e5+5+3;
int c,T,n,q,x[N],a[N];
struct nd{int l,r,x,a,b;}mo[N];
void del(int x){
    int l=mo[x].l,r=mo[x].r;
    mo[l].r=r,mo[r].l=l;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> T;
    while(T--){
        cin >> n >> q;
        for(int i=1;i<=n;i++)cin >> a[i];
        for(int i=1;i<=n;i++)cin >> x[i];
        while(q--){
            int b,y,r,t=0,cx=1;
            cin >> b >> y >> r;
            for(int i=1;i<=n;i++){
                if(x[i]>y&&t==0)t=i;
                mo[i].a=a[i];mo[i].x=x[i];
                mo[i].l=i-1,mo[i].r=i+1;
                mo[i].b=0;
            }
            while(1){
                if(t==0||t==n+1)break;
                r-=abs(mo[t].x-y);
                if(r<0)break;
                y=mo[t].x;
                if(b>=mo[t].a){
                    b+=mo[t].a;
                    del(t);
                    t=(cx==1?mo[t].r:mo[t].l);
                }else{
                    if(mo[t].b==1)break;
                    mo[t].b=1;
                    cx^=1;
                    t=(cx==1?mo[t].r:mo[t].l);
                }
            }
            cout << b << " ";
        }
        cout << endl;
    }
    return 0;
}
