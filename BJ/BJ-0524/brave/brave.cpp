#include <bits/stdc++.h>
using namespace std;
#define int long long
int cid,t,n,q,a[500010],x[500010];
int vis[500010];
int b,y,r;
int xx[500010],yy[500010],zz[500010];
int pre[500010],mx[500010];
bool c1(){
    for(int i=1;i<=q;i++){
        if(yy[i]>=x[1]) return false;
    }
    return true;
}
bool c2(){
    for(int i=1;i<=n;i++){
        if(a[i]>30) return false;
    }
    return true;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>cid>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }

        if(n<=2000&&q<=2000){
            map<int,int>mp;
            for(int i=1;i<=n;i++) mp[x[i]]=a[i];
            set <int> S;
            for(int i=n;i>=1;i--) S.insert(x[i]);
            while(q--){
                cin>>b>>y>>r;
                int id=lower_bound(x+1,x+n+1,y)-x,op=1;
                if(id==n+1){
                    cout<<b<<" ";
                    continue;
                }
                int lst=1;
                set<int> s=S;
                while(r){
                    if(s.size()==0) break;
                    //cout<<y<<" "<<b<<"\n";
                    if(op==1){
                        auto it=s.upper_bound(y);
                        if(it==s.end()) break;
                        int go=(*it)-y;
                        if(go>r) break;
                        int A=mp[(*it)];
                        if(b>=A){
                            b+=A;
                            r-=go;
                            y=(*it);
                            lst=1;
                            s.erase(it);
                        }
                        else{
                            if(!lst) break;
                            lst=0;
                            y=(*it);
                            r-=go;
                            op^=1;
                        }
                    }
                    else{
                        auto it=s.lower_bound(y);
                        if(it==s.begin()) break;
                        it--;
                        int go=y-(*it);
                        if(go>r) break;
                        int A=mp[(*it)];
                        if(b>=A){
                            b+=A;
                            r-=go;
                            y=(*it);
                            lst=1;
                            s.erase(it);
                        }
                        else{
                            if(!lst) break;
                            lst=0;
                            y=(*it);
                            r-=go;
                            op^=1;
                        }
                    }
                }
                cout<<b<<" ";
            }
            cout<<"\n";
            continue;
        }

        for(int ce=1;ce<=q;ce++){
            cin>>xx[ce]>>yy[ce]>>zz[ce];
        }

        if(c1()){
            mx[0]=-1e18;
            for(int i=1;i<=n;i++){
                pre[i]=pre[i-1]+a[i];
                mx[i]=max(mx[i-1],a[i]-pre[i-1]);
            }
            for(int i=1;i<=q;i++){
                int l=1,r=n,mid,ans=0;
                while(l<=r){
                    mid=l+(r-l)/2;
                    if(x[mid]-yy[i]>zz[i]){
                        r=mid-1;
                        continue;
                    }
                    if(mx[mid]<=xx[i]){
                        ans=mid;
                        l=mid+1;
                    }
                    else r=mid-1;
                }
                cout<<xx[i]+pre[ans]<<" ";
            }
            cout<<"\n";
            continue;
        }

        if(c2()){
            map<int,int>mp;
            for(int i=1;i<=n;i++) mp[x[i]]=a[i];
            for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
            for(int i=1;i<=q;i++){
                b=xx[i],y=yy[i],r=zz[i];
                int id=lower_bound(x+1,x+n+1,y)-x,op=1,lst=1;
                set <int> s;
                for(int j=max(1ll,id-30);j<=min(n,id+30);j++){
                    s.insert(x[j]);
                }
                bool ok=true;
                while(r){
                    if(s.size()==0) break;
                    //cout<<y<<" "<<b<<"\n";
                    if(op==1){
                        auto it=s.upper_bound(y);
                        if(it==s.end()){
                            ok=false;
                            break;
                        }
                        int go=(*it)-y;
                        if(go>r){
                            ok=false;
                            break;
                        }
                        int A=mp[(*it)];
                        if(b>=A){
                            b+=A;
                            r-=go;
                            y=(*it);
                            lst=1;
                            s.erase(it);
                        }
                        else{
                            if(!lst){
                                ok=false;
                                break;
                            }
                            lst=0;
                            y=(*it);
                            r-=go;
                            op^=1;
                        }
                    }
                    else{
                        auto it=s.lower_bound(y);
                        if(it==s.begin()){
                            ok=false;
                            break;
                        }
                        it--;
                        int go=y-(*it);
                        if(go>r){
                            ok=false;
                            break;
                        }
                        int A=mp[(*it)];
                        if(b>=A){
                            b+=A;
                            r-=go;
                            y=(*it);
                            lst=1;
                            s.erase(it);
                        }
                        else{
                            if(!lst){
                                ok=false;
                                break;
                            }
                            lst=0;
                            y=(*it);
                            r-=go;
                            op^=1;
                        }
                    }
                }
                if(!r||!ok){
                    cout<<b<<" ";
                    continue;
                }
                int L=max(1ll,id-30),R=min(n,id+30);
                cout<<b+pre[L-1]+(pre[n]-pre[R])<<" ";
            }
            cout<<"\n";
            continue;
        }
    }
    return 0;
}

