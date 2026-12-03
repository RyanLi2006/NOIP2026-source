#include<bits/stdc++.h>
using namespace std;
void file_init(){
    #ifdef LOCAL
        freopen("brave7.in","r",stdin);
        freopen("brave.out","w",stdout);
    #else
        freopen("brave.in","r",stdin);
        freopen("brave.out","w",stdout);
    #endif
    return;
}
void fast_read(){
    #ifndef cin
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
        cout.tie(nullptr);
    #endif
    return;
}
int n,q;
const int N=5e5+10;
int a[N],x[N];
void input(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    return;
}
#define ll long long
namespace vio{
    int lst[N],nxt[N];
    void reset(){
        for(int i=1;i<=n;i++){
            lst[i]=i-1;
            nxt[i]=i+1;
        }
        return;
    }
    void del(int x){
        nxt[lst[x]]=nxt[x];
        lst[nxt[x]]=lst[x];
        return;
    }
    void main(){
        while(q--){
            int y;
            ll b,r;
            cin>>b>>y>>r;
            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }
            reset();
            bool flag=true;
            int now=lower_bound(x+1,x+n+1,y)-x;
            int cnt=0;
            while(r>=abs(y-x[now])){
                r-=abs(y-x[now]);
                y=x[now];
                if(b>=a[now]){
                    b+=a[now];
                    del(now);
                    cnt=0;
                }else{
                    cnt++;
                    if(cnt==2){
                        break;
                    }
                    flag=!flag;
                }
                if(flag==true){
                    now=nxt[now];
                }else{
                    now=lst[now];
                }
                if(now==n+1||now==0){
                    break;
                }
            }
            cout<<b<<' ';
        }
        return;
    }
}
namespace subB{
    int mx;
    ll sum[N];
    void init(){
        mx=0;
        for(int i=1;i<=n;i++){
            sum[i]=sum[i-1]+a[i];
            mx=max(mx,a[i]);
        }
        return;
    }
    bool del[N];
    vector<int>used;
    void solve(){
        while(q--){
            int y;
            ll b,r;
            cin>>b>>y>>r;
            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }
            int now=lower_bound(x+1,x+n+1,y)-x;
            if(b>=mx){
                cout<<b+sum[upper_bound(x+1,x+n+1,y+r)-x-1]-sum[now-1]<<' ';
                continue;
            }
            bool flag=true;
            int cnt=0;
            while(r>=abs(y-x[now])){
                r-=abs(y-x[now]);
                y=x[now];
                if(b>=a[now]){
                    del[now]=true;
                    used.push_back(now);
                    b+=a[now];
                    cnt=0;
                }else{
                    cnt++;
                    if(cnt==2){
                        break;
                    }
                    flag=!flag;
                }
                if(b>=mx){
                    if(flag==true){
                        int nxt=upper_bound(x+1,x+n+1,y+r)-x-1;
                        b+=sum[nxt]-sum[now];
                        for(int i:used){
                            if(now<i&&i<=nxt){
                                b-=a[i];
                            }
                        }
                    }else{
                        int nxt=lower_bound(x+1,x+n+1,y-r)-x;
                        b+=sum[now-1]-sum[nxt-1];
                        for(int i:used){
                            if(nxt<=i&&i<now){
                                b-=a[i];
                            }
                        }
                    }
                    break;
                }
                if(flag==true){
                    now++;
                    while(del[now]==true){
                        now++;
                    }
                }else{
                    now--;
                    while(del[now]==true){
                        now--;
                    }
                }
                if(now==n+1||now==0){
                    break;
                }
            }
            for(int i:used){
                del[i]=false;
            }
            used.clear();
            cout<<b<<' ';
        }
        return;
    }
    void main(){
        init();
        solve();
        return;
    }
}
namespace subC{
    ll sum[N];
    vector<pair<int,int>>v;
    void init(){
        for(int i=1;i<=n;i++){
            sum[i]=sum[i-1]+a[i];
        }
        sum[n+1]=sum[n];
        v.clear();
        ll now=0,val=0,lst=0;
        for(int i=1;i<=n;i++){
            if(now<a[i]){
                v.push_back({val,i-1});
                lst=0;
                val+=a[i]-now;
                now=a[i];
            }
            now+=a[i];
            lst+=a[i];
        }
        v.push_back({val,n});
        return;
    }
    void solve(){
        while(q--){
            int y;
            ll b,r;
            cin>>b>>y>>r;
            int lt=1,rt=v.size()-1,now=0;
            while(lt<=rt){
                int mid=lt+rt>>1;
                if(v[mid].first<=b){
                    lt=mid+1;
                    now=mid;
                }else{
                    rt=mid-1;
                }
            }
            if(now==0||x[v[now].second]-y<=r){
                b+=sum[v[now].second];
            }else if(y+r>=x[1]){
                b+=sum[upper_bound(x+1,x+n+1,y+r)-x-1];
            }
            cout<<b<<' ';
        }
        return;
    }
    void main(){
        init();
        solve();
        return;
    }
}
int main(){
    file_init();
    fast_read();
    int c,t;
    cin>>c>>t;
    while(t--){
        input();
        if(c<=9){
            vio::main();
        }
        if(10<=c&&c<=14){
            subB::main();
        }
        if(c==15||c==16||c==17){
            subC::main();
        }
        cout<<'\n';
    }
    return 0;
}