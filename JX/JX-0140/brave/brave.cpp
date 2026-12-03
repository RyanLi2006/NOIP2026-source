#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+10;
ll a[N],x[N],bj[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;
    cin>>c>>t;
    while(t--){
        ll n,q;
        cin>>n>>q;
        memset(a,0,sizeof a);
        memset(x,0,sizeof x);
        memset(bj,0,sizeof bj);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        while(q--){
            memset(bj,0,sizeof bj);
            ll b,y,r;
            ll idx=0,v=1;
            scanf("%lld%lld%lld",&b,&y,&r);
            for(int i=1;i<=n;i++){
                if(y>=x[i]) idx=i;
            }
            if(y==x[idx]){
                if(b>=a[idx]){b+=a[idx];bj[idx]=1;}
                else v=-1;
            }
            idx++;
            if(r>=1e9){
                printf("%lld ",b);
                continue;
            }
            //cout<<endl;
            for(;r>0;idx+=v){
                //cout<<idx<<" ";
                if(a[idx]>b&&a[idx-1]>b) break;
                if(y>=x[n]||y<=x[1]) break;
                r-=abs(y-x[idx]);
                if(r<0) break;
                if(b>=a[idx]&&bj[idx]==0){b+=a[idx];bj[idx]=1;}
                else if(bj[idx]==0) v=0-v;
                y=x[idx];
            }
            printf("%lld ",b);
        }
        cout<<endl;
    }
    return 0;
}
