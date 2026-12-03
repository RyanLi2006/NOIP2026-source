#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=200005;
struct node{
    int v,w;
};
int c,T,n,q,a[N],x[N],db[N],dy[N],dr[N],b,y,r,nxt,nxtl,o[N];
bool is_f;
vector <node> v[N];
void findx(int y) {
    if (y<0) {
        y*=-1;
        if (is_f==1) {
            int u=0;
            node nbl=v[0][0];
            while (y-nbl.w>=0) {
                y-=nbl.w;
                if (v[u].size()==2) {
                    nbl=v[u][0];
                    u=v[u][0].v;
                } else {
                    u=v[u][0].v;
                    break;
                }
            }
            nxt=u;
            nxtl=y;
        } else {
            nxtl=y;
            nxt=0;
        }
    } else {
        int u=0;
        node nbr=v[0][1];
        while (y-nbr.w>=0) {
            y-=nbr.w;
            if (v[u].size()==2) {
                nbr=v[u][1];
                u=v[u][1].v;
            } else {
                u=v[u][0].v;
                break;
            }
        }
        nxt=v[u][1].v;
        nxtl=abs(v[u][1].w-y);
    }
    return;
}
int run(int id,bool fx,int e,int ans) {
    if (fx==1) {
        if (id>n) return ans-1;
        int nxtid=id,nxtlt=0;
        while (o[nxtid]==1) {
            if (v[nxtid].size()==1) {
                nxtlt+=v[nxtid][0].w;
                nxtid++;
                break;
            }
            nxtlt+=v[nxtid][1].w;
            nxtid++;
        }
        if (e-nxtlt<0) return ans;
        if (ans>=a[nxtid]) {
            o[nxtid]=1;
            return run(nxtid,1,e-nxtlt,ans+a[nxtid]);

        } else {
            return run(nxtid,0,e-nxtlt,ans);
        }
    } else {
        if (id<0) return ans-1;
        int nxtid=id,nxtlt=0;
        while (o[nxtid]==1) {
            if (v[nxtid].size()==1) {
                nxtlt+=v[nxtid][0].w;
                nxtid--;
                break;
            }
            nxtlt+=v[nxtid][0].w;
            nxtid--;
        }
        if (e-nxtlt<0) return ans;
        if (ans>=a[nxtid]) {
            return run(nxtid,0,e-nxtlt,ans+a[nxtid]);
            o[nxtid]=1;
        } else {
            return run(nxtid,0,e-nxtlt,ans);
        }
    }
}
signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while (T--) {
        memset(v,0,sizeof(v));
        cin>>n>>q;
        for (int i=1;i<=n;i++) {
            cin>>a[i];
        }
        for (int i=1;i<=n;i++) {
            cin>>x[i];
        }
        for (int i=1;i<=q;i++) {
            cin>>db[i]>>dy[i]>>dr[i];
        }
        v[1].push_back((node){0,x[1]});
        for (int i=1;i<n;i++) {
            if (x[i]<0 && x[i+1]>0) {
                is_f=1;
                node h,h1;
                h.w=abs(x[i]);h.v=i;
                h1.w=abs(x[i+1]);h1.v=i+1;
                v[i].push_back((node){0,abs(x[i])});
                v[0].push_back(h);
                v[i+1].push_back((node){0,abs(x[i+1])});
                v[0].push_back(h1);
            } else {
                v[i].push_back((node){i+1,abs(x[i+1]-x[i])});
                v[i+1].push_back((node){i,abs(x[i+1]-x[i])});
            }
        }
        //if (T==0) cout<<"zero is:"<<v[0][1].v<<endl<<endl;
        if (is_f==0) {
            v[0].push_back((node){1,x[1]});
            v[0].push_back((node){1,x[1]});
        }
        for (int i=1;i<=q;i++) {
            memset(o,0,sizeof(o));
            b=db[i],y=dy[i],r=dr[i];
            findx(y);
            //cout<<nxt<<" "<<nxtl<<endl;
            r-=nxtl;
            if (r<0 || nxt>n)  {
                cout<<0<<" ";
                continue;
            }
            if (b>=a[nxt]) {
                o[nxt]=1;
                cout<<run(nxt,1,r,b+a[nxt])<<" ";
            } else  {
                cout<<run(nxt,0,r,b)<<" ";
            }
        }
        cout<<endl;
    }

    return 0;
}
