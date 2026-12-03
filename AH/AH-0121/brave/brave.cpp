#include<bits/stdc++.h>
using namespace std;
#define N 500005
#define ll long long
ll a[N];
ll c,t,power,pos,ti,dir,x[N],q,n;
bool vis[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
            cin>>x[i];
        while(q--){
            cin>>power>>pos>>ti;
            dir=1;
            memset(vis,0,sizeof(vis));
            int cnt=0;
            while(ti){
                ll st=ti;
                if(dir==1){
                    for(int i=1;i<=n;i++){
                        //cout<<pos<<' '<<power<<' '<<ti<<' '<<dir<<' '<<x[i]<<endl;
                        if(!ti) break;
                        if(x[i]>pos&&!vis[i]&&x[i]-pos<=ti&&power>=a[i]){
                            vis[i]=1;
                            cnt++;
                            power+=a[i];
                            ti-=(x[i]-pos);
                            pos=x[i];
                        }
                        if(!vis[i]&&x[i]>pos&&power<a[i]){
                            ti-=(x[i]-pos);
                            pos=x[i];
                            dir^=1;
                            break;
                        }
                    }
                }else{
                    for(int i=n;i>=1;i--){
                        if(!ti) break;
                        //cout<<pos<<' '<<power<<' '<<ti<<' '<<dir<<' '<<x[i]<<endl;
                        if(x[i]<pos&&!vis[i]&&pos-x[i]<=ti&&power>=a[i]){
                            vis[i]=1;
                            cnt++;
                            power+=a[i];
                            ti-=(pos-x[i]);
                            pos=x[i];
                        }
                        if(!vis[i]&&x[i]<pos&&power<a[i]){
                            ti-=(pos-x[i]);
                            pos=x[i];
                            dir^=1;
                            break;
                        }
                    }
                }
                int flag=0;
                for(int i=1;i<=n;i++){
                    if(x[i]>pos){
                        if(power<a[i])
                            flag++;
                        break;
                    }
                }
                for(int i=n;i>=1;i--){
                    if(x[i]<pos){
                        if(power<a[i])
                            flag++;
                        break;
                    }
                }
                if(ti==st||cnt==n||flag==2) break;
            }
           cout<<power<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
