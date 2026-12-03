#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,b,y,r,x[500006],vi[500006];
struct yz{
    int v;
    int fr,ne;
}a[500006];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].v;
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        if(c!=15&&c!=16&&c!=17){
            while(q--){
                memset(vi,0,sizeof vi);
                for(int i=1;i<=n;i++){
                    a[i].fr=i-1;
                    a[i].ne=i+1;
                }
                cin>>b>>y>>r;
                int i=lower_bound(x+1,x+1+n,y)-x,fx=1,ll=x[i]-y;
                while(i>0&&i<=n){
                    if(ll>r) break;
                    r-=ll;
                    if(b>=a[i].v){
                        b+=a[i].v;
                        int ff=a[i].fr,nn=a[i].ne;
                        a[ff].ne=nn;
                        a[nn].fr=ff;
                        a[i].fr=a[i].ne=0;
                        if(fx==1){
                            ll=x[nn]-x[i];
                            i=nn;
                        }
                        else{
                            ll=x[i]-x[ff];
                            i=ff;
                        }
                    }
                    else{
                        if(vi[i]) break;
                        else{
                            vi[i]=1;
                            fx=1-fx;
                            int ff=a[i].fr,nn=a[i].ne;
                            if(fx==1){
                                ll=x[nn]-x[i];
                                i=nn;
                            }
                            else{
                                ll=x[i]-x[ff];
                                i=ff;
                            }
                        }
                    }
                }
                cout<<b;
                if(q) cout<<' ';
            }
            cout<<'\n';
        }
        // if(c==10||c==11||c==12){

        // }
        if(c==15||c==16||c==17){
            while(q--){
                cin>>b>>y>>r;
                r-=(x[1]-y);
                for(int i=1;i<=n;i++){
                    if(r<0) break;
                    if(b<a[i].v) break;
                    else b+=a[i].v;
                    r-=(x[i+1]-x[i]);
                }
                cout<<b;
                if(q) cout<<' ';
            }
            cout<<'\n';
        }
        // if(c==18||c==19){

        // }
    }
    return 0;
}