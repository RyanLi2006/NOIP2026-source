#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e6+5;
struct node{
    int power;
    int x;
    int id;
    bool exi;
}a[N];
int r[N],l[N],xm[N];
int templ[N],tempr[N];
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i].power;
        for(int i=1;i<=n;i++){
            cin>>a[i].x;
            a[i].id=i;
            xm[i]=a[i].x;
            a[i].exi=1;
        }
        for(int i=1;i<=n;i++){
            if(i!=1) l[i]=a[i-1].id;
            else l[i]=0;
            if(i!=n) r[i]=a[i+1].id;
            else r[i]=n+1;
            templ[i]=l[i];
            tempr[i]=r[i];
        }
        while(q--){
            int p,x,t;
            cin>>p>>x>>t;
            int dir=1;
            for(int i=1;i<=n;i++){
                l[i]=templ[i];
                r[i]=tempr[i];
                a[i].exi=1;
            }
            int k=upper_bound(xm+1,xm+n+1,x)-xm;
            if(a[k].x-x<=t){
                t-=(a[k].x-x);
                if(a[k].power<=p){
                    p+=a[k].power;
                    l[r[k]]=l[k];
                    r[l[k]]=r[k];
                    a[k].exi=0;
                }
                else dir=-dir;
            }
            else{
                cout<<p<<" ";
                continue;
            }
            int nxt,cur=xm[k];
            bool ldir=1,rdir=1;
            while(t){
                if(dir==1) nxt=r[k];
                else nxt=l[k];
                if(dir==1 && r[k]==n+1) break;
                if(dir==-1 && l[k]==0) break;
                k=nxt;
                int needt=abs(nxt-cur);
                if(needt<=t){
                    t-=needt;
                    cur=a[k].x;
                    if(a[k].power<=p && a[k].exi){
                        if(dir==1) rdir=1;
                        else ldir=1;
                        p+=a[k].power;
                        l[r[k]]=l[k];
                        r[l[k]]=r[k];
                        a[k].exi=0;
                    }
                    else{
                        if(dir==1) rdir=0;
                        else ldir=0;
                        if(ldir==0 && rdir==0) break;
                        dir=-dir;
                    }
                }
                else break;
                //cout<<p<<":"<<cur<<" "<<t<<endl;
            }
            cout<<p<<" ";
        }
        cout<<endl;
    }
    return 0;
}
