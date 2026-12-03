#include <bits/stdc++.h>
using namespace std;
int c,t;
struct node{
    long long g,x;
};
bool vis[500005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        node a[500005];
        a[0].x=-1;
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].g;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
        }
        while(q--){
            memset(vis,0,sizeof vis);
            int d=1;
            int b,y,time;
            cin>>b;
            cin>>y;
            int now=0;
            if(y>a[n].x){
                cout<<b<<' ';
                continue;
            }
            for(int i=0;i<n;i++){
                if(a[i].x<y&&a[i+1].x>=y){
                    now=i+1;
                    break;
                }
            }
//            cout<<now;
            cin>>time;
            time=time-abs(a[now].x-y);
//            cout<<time<<endl;
            while(time>=0){
                if(b>=a[now].g){
                    b+=a[now].g;
                    vis[now]=1;
//                    cout<<now<<' '<<b<<endl;
                }
                else{
                    d=!d;
                }
                y=a[now].x;
                for(int i=now;i>=1&&i<=n;d?i++:i--){
                    if(!vis[i]){
                        now=i;
                        break;
                    }
                }
                time=time-abs(a[now].x-y);
//                cout<<time<<endl;
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
