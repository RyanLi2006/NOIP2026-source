#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 500005;
int c,T,n,q;
ll a[N],x[N],b,y,r;
char f;
int id,nd;
ll now,v;
bool vis[N],ok;
ll find(ll yy,char dir){
    int l = 1,r = n;
    if(dir == 'L'){
         while(l <= r){
            int mid = (l+r)/2;
            if(x[mid] == yy) return mid;
            if(x[mid] < yy) l = mid;
            else l = mid-1;
        }
        return l;
    }
    else{
        while(l <= r){
            int mid = (l+r)/2;
            if(x[mid] == yy) return mid;
            if(x[mid] < yy) l = mid+1;
            else l = mid;
        }
        return l;
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    if(c == 18 || c == 19){
        while(T--){//a new turn
            cin>>n>>q;
            fill(vis,vis+n+2,false);
            for(int i = 1;i <= n;++i) cin>>a[i];
            for(int i = 1;i <= n;++i) cin>>x[i];
            cin>>b>>y>>r;
            if(y > x[n]){
                while(q--){
                    cout<<b<<"\n";
                }
                break;
            }
            id = find(y,f);
            int ll = id,rr = id;
            now = y;
            bool bbb = false;
            while(q--){
                f = 'R';
                ok = true;
                if(bbb) cin>>b>>y>>r;
                else bbb = true;
                v = b;
                if(v < a[rr] && v < a[ll]){
                    while(q--) cout<<v<<"\n";
                }
                while(ok){
                    while(f == 'R'){
                        if(rr == n+1){
                            cout<<v<<"\n";
                            ok = false;
                        }
                        if(abs(now-x[rr]) <= r){
                            r -= abs(now-x[rr]);
                            now = x[rr];
                            if(v >= a[rr]){
                                ++rr;
                                v += a[rr];
                            }
                            else{
                                f = 'L';
                                break;
                            }
                        }
                    }
                    while(f == 'L'){
                        if(!ll){
                            cout<<v<<"\n";
                            ok = false;
                        }
                        if(abs(now-x[ll]) <= r){
                            r -= abs(now-x[ll]);
                            now = x[rr];
                            if(a[ll] <= v){
                                --ll;
                                v += a[ll];
                            }
                            else{
                                f = 'R';
                                break;
                            }
                        }
                    }
                }
            }
        }
        return 0;
    }

    while(T--){//a new turn
        cin>>n>>q;
        fill(vis,vis+n+2,false);
        for(int i = 1;i <= n;++i) cin>>a[i];
        for(int i = 1;i <= n;++i) cin>>x[i];
        while(q--){//change position
            f = 'R';
            ok = true;
            cin>>b>>y>>r;
            id = find(y,f);
            now = y,v = b;
            while(ok){
                while(f == 'R'){
                    while(id <= n && vis[id]) ++id;
                    if(id == n+1){
                        cout<<v<<"\n";
                        ok = false;
                    }
                    for(;id <= n;++id){
                        if(abs(x[id]-now) <= r){
                            r -= x[id]-now;
                            now = x[id];
                            if(vis[id]) continue;
                            if(a[id] <= v){
                                vis[id] = true;
                                v += a[id];
                            }
                            else{
                                f = 'L';
                                break;
                            }
                        }
                        else{
                            cout<<v<<"\n";
                            break;
                        }
                    }
                    if(id == n){
                        cout<<v<<"\n";
                        ok = false;
                        break;
                    }
                }
                while(f == 'L'){
                    while(id >= 1 && vis[id]) --id;
                    if(!id){
                        cout<<v<<"\n";
                        ok = false;
                        break;
                    }
                    for(;id >= 1;id--){
                        if(abs(now-x[id]) <= r){
                            r -= abs(now-x[id]);
                            now = x[id];
                            if(vis[id]) continue;
                            if(a[id] <= v){
                                vis[id] = true;
                                v += a[id];
                            }
                            else{
                                f = 'R';
                                break;
                            }
                        }
                        else{
                            cout<<v<<"\n";
                            ok = false;
                            break;
                        }
                    }
                }
            }
        }
    }
    return 0;
}
