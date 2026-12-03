#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 6e5+5;
ll c,t;
ll n,q;
ll a[N],x[N];
ll b,y,r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        memset(a,0,sizeof a);
        memset(x,0,sizeof x);
        for(ll i=1;i<=n;i++){
            cin>>a[i];
        }
        for(ll i=1;i<=n;i++){
            cin>>x[i];
        }

        for(ll i=1;i<=q;i++){
            cin>>b>>y>>r;
            ll xy[3];
            xy[0] = lower_bound(x+1,x+n+1,y) - x - 1;
            xy[1] = xy[0] + 1;
            int s = 1;
            while(r-abs(x[xy[s]] - y)>=0){
                if((s==0 && y <= x[1]) || (s == 1 && y>=x[n]))break;
                if(a[xy[0]]>b && a[xy[1]]>b)break;
                r-=abs(x[xy[s]] - y);
                y = x[xy[s]];
                if(a[xy[s]]>b){
                    s = abs(s-1);
                    continue;
                }
                b+=a[xy[s]];
                (s==1)?xy[s]++:xy[s]--;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
