#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+10;
int c,t,q,n;
struct mo{
    ll idx,val;
    bool operator < (const mo& other) const{
        return val<other.val;
    }
}a[N];
struct an{
    ll b,y,r;
}qur[N];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].val;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].idx;     
        }
        sort(a+1,a+1+1);
        for(int i=1;i<=q;i++){
            cin>>qur[i].b>>qur[i].y>>qur[i].r;
        }
        for(int i=1;i<=q;i++){
            if(qur[i].y>a[n].idx){
                cout<<qur[i].b<<" ";
                continue;
            }
            ll f=1;
            ll id=lower_bound(a+1,a+1+n,qur[i].y)-a;
            qur[i].r-=a[id].idx-qur[i].y;
            while(qur[i].r>=0){
                ll cost;
                cost=abs(a[id+f].idx-qur[i].y);  
                if(qur[i].r-cost<0){
                    break;
                }
                qur[i].y=a[id+f].idx;
                if(a[id+f].val>qur[i].b){
                    f=0-f;
                }
                else{
                    qur[i].b+=a[id+f].val;
                    a[id+f].val=0;
                }
            }
            cout<<qur[i].b<<endl;
        }
    }
}