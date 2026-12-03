#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+10;
int c,T,n,q;
ll a[maxn],x[maxn];
ll sum[maxn],cha[maxn];
bool vis[maxn];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        if(c<=9){
            while(q--){
                ll val,pos,tim,op=1;
                cin>>val>>pos>>tim;
                for(int i=1;i<=n;i++)
                    vis[i]=0;
                int cnt=0,lst_cnt=-1;
                while(tim){
                    int now=lower_bound(x+1,x+1+n,pos)-x-1;
                    if(op==1){
                        if(cnt==lst_cnt) now++;
                        while(vis[now+1]==1)
                            now++;
                        if(now+1>n) break;
                        ll need=x[now+1]-pos;
                        pos=x[now+1];
                        tim-=need;
                        if(tim<0) break;
                        if(val>=a[now+1]){
                            val+=a[now+1];
                            vis[now+1]=1;
                            cnt++;
                            if(cnt==n) break;
                        }
                        else{
                            op=0;
                            if(cnt==lst_cnt) break;
                            else lst_cnt=cnt;
                        }
                    }
                    else{
                        while(vis[now]==1)
                            now--;
                        if(now<1) break;
                        ll need=pos-x[now];
                        pos=x[now];
                        tim-=need;
                        if(tim<0) break;
                        if(val>=a[now]){
                            val+=a[now];
                            vis[now]=1;
                            cnt++;
                            if(cnt==n) break;
                        }
                        else{
                            op=1;
                            if(cnt==lst_cnt) break;
                            else lst_cnt=cnt;
                        }
                    }
                }
                cout<<val;
                if(q) cout<<' ';
            }
            cout<<'\n';
            continue;
        }
        if(c==10||c==11||c==12){
            while(q--){
                ll val,pos,tim,op=1;
                cin>>val>>pos>>tim;
                for(int i=1;i<=n;i++)
                    vis[i]=0;
                int cnt=0,lst_cnt=-1;
                bool flag=0;
                while(tim){
                    int now=lower_bound(x+1,x+1+n,pos)-x-1;
                    if(op==1){
                        if(cnt==lst_cnt) now++;
                        while(vis[now+1]==1)
                            now++;
                        if(now+1>n) break;
                        ll need=x[now+1]-pos;
                        pos=x[now+1];
                        tim-=need;
                        if(tim<0) break;
                        if(val>=a[now+1]){
                            val+=a[now+1];
                            vis[now+1]=1;
                            cnt++;
                            if(cnt==n) break;
                            if(val>=30){
                                flag=1;
                                break;
                            }
                        }
                        else{
                            op=0;
                            if(cnt==lst_cnt) break;
                            else lst_cnt=cnt;
                        }
                    }
                    else{
                        while(vis[now]==1)
                            now--;
                        if(now<1) break;
                        ll need=pos-x[now];
                        pos=x[now];
                        tim-=need;
                        if(tim<0) break;
                        if(val>=a[now]){
                            val+=a[now];
                            vis[now]=1;
                            cnt++;
                            if(cnt==n) break;
                            if(val>=30){
                                flag=1;
                                break;
                            }
                        }
                        else{
                            op=1;
                            if(cnt==lst_cnt) break;
                            else lst_cnt=cnt;
                        }
                    }
                }
                if(flag){
                    int now=lower_bound(x+1,x+1+n,pos)-x-1;
                    ll w=0;
                    if(op==1){
                        for(int i=now+1;i<=n;i++){
                            if(x[i]-pos>tim) break;
                            if(vis[i]==0) w+=a[i];
                        }
                    }
                    else{
                        for(int i=now;i>=1;i--){
                            if(pos-x[i]>tim) break;
                            if(vis[i]==0) w+=a[i];
                        }
                    }
                    val+=w;
                }
                cout<<val;
                if(q) cout<<' ';
            }
            cout<<'\n';
            continue;
        }
        if(c==15||c==16||c==17){
            for(int i=1;i<=n;i++)
                sum[i]=sum[i-1]+a[i];
            for(int i=1;i<=n;i++){
                cha[i]=max(a[i]-sum[i-1],0ll);
                cha[i]=max(cha[i],cha[i-1]);
            }
            while(q--){
                ll val,pos,tim;
                cin>>val>>pos>>tim;
                int R=upper_bound(x+1,x+1+n,pos+tim)-x-1;
                int cur=upper_bound(cha+1,cha+1+R,val)-cha-1;
                val+=sum[cur];
                cout<<val;
                if(q) cout<<' ';
            }
            cout<<'\n';
            continue;
        }
    }
    return 0;
}