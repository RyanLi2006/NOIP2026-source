#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
int caso,cas,a[500009],w[500009],pre[500009],n,q,vis[500009],mx[500009][20],mx2[500009][20];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>caso>>cas;
    for(int tc=1;tc<=cas;tc++){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>w[i],pre[i]=pre[i-1]+w[i];
        for(int i=1;i<=n;i++)cin>>a[i],vis[i]=-1;
        // if(tc==222){
        //     cerr<<n<<' '<<q<<endl;
        //     for(int i=1;i<=n;i++)cerr<<w[i]<<' ';cerr<<endl;
        //     for(int i=1;i<=n;i++)cerr<<a[i]<<' ';cerr<<endl;
        // }
        for(int i=1;i<=n;i++)mx[i][0]=w[i]-pre[i-1],mx2[i][0]=w[i]+pre[i];
        for(int p=1;p<20;p++)
            for(int i=1;i+(1<<p)-1<=n;i++)
                mx[i][p]=max(mx[i][p-1],mx[i+(1<<p-1)][p-1]);
        for(int p=1;p<20;p++)
            for(int i=1;i+(1<<p)-1<=n;i++)
                mx2[i][p]=max(mx2[i][p-1],mx2[i+(1<<p-1)][p-1]);
        while(q--){
            int x,ps,t;
            cin>>x>>ps>>t;
            // if(tc==222)cerr<<x<<' '<<ps<<' '<<t<<endl;
            int id=upper_bound(a+1,a+1+n,ps)-a;
            if(id>n){cout<<x<<' ';continue;}
            t-=(a[id]-ps);
            if(t<0){cout<<x<<' ';continue;}
            bool fl=1;
            int l=id-1,r=id;
            while(true){
                if(id<1||id>n)break;
                if(fl){
                    if(w[id]<=x){
                        int j=id;
                        for(int p=19;~p;p--)
                            if(j+(1<<p)-1<=n&&mx[j][p]<=x-pre[id-1])j+=(1<<p);
                        if(a[j]-a[id]>t||j>n){
                            j=upper_bound(a+1,a+1+n,a[id]+t)-a;
                            x+=pre[j-1]-pre[id-1];
                            break;
                        }
                        t-=a[j]-a[id];
                        x+=pre[j-1]-pre[id-1];
                        id=j;r=j;
                    }else{
                        if(vis[id]==q)break;
                        fl^=1;
                        vis[id]=q;
                        t-=a[id]-a[l];
                        id=l;
                        if(t<0)break;
                    }
                }else{
                    if(w[id]<=x){
                        int j=id;
                        for(int p=19;~p;p--)
                            if(j-(1<<p)+1>=1&&mx2[j-(1<<p)+1][p]<=x+pre[id])j-=(1<<p);
                        if(a[id]-a[j]>t||j<1){
                            j=lower_bound(a+1,a+1+n,a[id]-t)-a;
                            x+=pre[id]-pre[j-1];
                            break;
                        }
                        t-=a[id]-a[j];
                        x+=pre[id]-pre[j];
                        id=j;l=j;
                    }else{
                        if(vis[id]==q)break;
                        fl^=1;
                        vis[id]=q;
                        t-=a[r]-a[id];
                        id=r;
                        if(t<0)break;
                    }
                }
                // if(tc==222)cerr<<x<<' '<<id<<' '<<fl<<' '<<t<<endl;
            }
            cout<<x<<' ';
        }
        cout<<endl;
    }
    return 0;
}