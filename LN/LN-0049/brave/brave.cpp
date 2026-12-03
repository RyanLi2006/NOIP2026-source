#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mxn=2e5+5;
int C,T;
int n,q;
struct node{
    ll a,x;
}mas[mxn];
bool vis[mxn];
ll a[mxn],x[mxn];
ll c[mxn],ac[mxn];

bool cmp(node x_,node y_){
    return x_.x<y_.x;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>C>>T;
    if(C>=15 && C<=17){
        while(T--){
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>mas[i].a;
            for(int i=1;i<=n;i++) cin>>mas[i].x;
            sort(mas+1,mas+n+1,cmp);
            for(int i=1;i<=n;i++){
                a[i]=mas[i].a;
                x[i]=mas[i].x;
                c[i]=c[i-1]+a[i];
                ac[i]=a[i]-c[i-1];
            }
            for(int i=1;i<=n;i++) ac[i]=max(ac[i-1],ac[i]);
            for(int i=1;i<=q;i++){
                ll b,y,r;
                cin>>b>>y>>r;
                ll xx=y+r;
                int idx1=upper_bound(x+1,x+n+1,xx)-x-1;
                int idx2=upper_bound(ac+1,ac+n+1,b)-ac-1;
                int idx=min(idx1,idx2);
                cout<<b+c[idx]<<" ";
            }
            cout<<"\n";
        }
    }
    else{
        while(T--){
            cin>>n>>q;
            for(int i=1;i<=n;i++) cin>>mas[i].a;
            for(int i=1;i<=n;i++) cin>>mas[i].x;
            sort(mas+1,mas+n+1,cmp);
            for(int i=1;i<=n;i++){
                a[i]=mas[i].a;
                x[i]=mas[i].x;
                c[i]=c[i-1]+a[i];
            }
            for(int i=1;i<=q;i++){
                for(int i=1;i<=n;i++) vis[i]=0;
                ll b,y,r;
                cin>>b>>y>>r;
                bool f=1;
                int cnt=0;
                while(r>0){
                    if(cnt>=2001) break;
                    if(f){
                        int idx=lower_bound(x+1,x+n+1,y)-x;
                        cnt++;
                        if(idx==n+1) break;
                        if(vis[idx]){
                            r-=x[idx]-y+1;
                            y=x[idx]+1;
                            if(r==0){
                                idx=lower_bound(x+1,x+n+1,y)-x;
                                if(vis[idx]) continue;
                                if(idx==n+1) break;
                                ll xx=x[idx];
                                //cout<<b<<" "<<y<<" "<<r<<" "<<f<<" "<<idx<<" "<<xx<<" "<<a[idx]<<"\n";
                                if(xx-y<=r){
                                    r-=xx-y;
                                    y=xx;
                                    if(b>=a[idx]){
                                        cnt=0;
                                        vis[idx]=1;
                                        b+=a[idx];
                                    }else{
                                        f=0;
                                    }
                                }
                                else{
                                    r=0;
                                }
                            }
                            continue;
                        }
                        ll xx=x[idx];
                        //cout<<b<<" "<<y<<" "<<r<<" "<<f<<" "<<idx<<" "<<xx<<" "<<a[idx]<<"\n";
                        if(xx-y<=r){
                            r-=xx-y;
                            y=xx;
                            if(b>=a[idx]){
                                cnt=0;
                                vis[idx]=1;
                                b+=a[idx];
                            }else{
                                f=0;
                            }
                        }
                        else{
                            r=0;
                        }
                    }
                    else{
                        int idx=lower_bound(x+1,x+n+1,y)-x-1;
                        cnt++;
                        if(idx<=0) break;
                        if(vis[idx]){
                            ll xx=x[idx];
                            r-=y-xx;
                            y=xx;
                            continue;
                        }
                        ll xx=x[idx];
                        //cout<<b<<" "<<y<<" "<<r<<" "<<f<<" "<<idx<<" "<<xx<<" "<<a[idx]<<"\n";
                        if(y-xx<=r){
                            r-=y-xx;
                            y=xx;
                            if(b>=a[idx]){
                                cnt=0;
                                vis[idx]=1;
                                b+=a[idx];
                            }else{
                                y++;
                                r--;
                                f=1;
                            }
                        }else{
                            r=0;
                        }
                    }
                }
                cout<<b<<" ";
                //cout<<"\n";
            }
            cout<<"\n";
        }
    }
    
    return 0;
}