#include<bits/stdc++.h>
using namespace std;
#define N 500010
#define int long long
int c,T,n,q,vis[N],ret,sum[N],z[N];
struct Node{
    int a,x;
    bool friend operator < (Node x,Node y){
        return x.x < y.x;
    }
    bool friend operator > (Node x,Node y){
        return x.x > y.x;
    }
}t[N];
bool cmp(Node x,Node y){
    return x<y;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>t[i].a;
        for(int i=1;i<=n;i++)cin>>t[i].x;
        sort(t+1,t+1+n,cmp);
        for(int i=1;i<=n;i++){
            sum[i]=sum[i-1]+t[i].a;
            z[i]=max(z[i-1],t[i].a-sum[i-1]);
        }
        while(q--){
            ret++;
            int a,y,f=1;
            long long r;
            cin>>a>>y>>r;
            Node ne={0,y};
            int w=lower_bound(t+1,t+1+n,ne)-t;
            bool b=1;
            if(w==1){
                int l=1,p=n+1,ans=0;
                while(l<=p){
                    int mid=l+p>>1;
  //                  cout<<l<<' '<<r<<' '<<mid<<' '<<sum[mid-1]<<' '<<t[mid].a<<endl;
                    if(a<z[mid])p=mid-1;
                    else {
                        ans=mid;
                        l=mid+1;
                    }
                }
                if(ans>n)ans=n;
  //              cout<<ans<<endl;
                Node rr={0,r+y};
                int o;
                o=upper_bound(t+1,t+1+n,rr)-t;
                o--;
                cout<<sum[min(o,ans)]+a<<' ';
                continue;
            }
            while(r--){
                y+=f;
                if(w>n||w<0){
                    cout<<a<<' ';
                    b=0;
                    break;
                }
                if(y==t[w].x){
                    if(a>=t[w].a){
                        if(vis[w]!=ret)
                           a+=t[w].a;
                        vis[w]=ret;
                        w+=f;
                    }
                    else {
                        f=-f;
                        w+=f;
                    }
                }
            }
            if(b)cout<<a<<' ';
        }
        cout<<'\n';
 //       memset(vis,0,sizeof vis);
    }
    return 0;
}
