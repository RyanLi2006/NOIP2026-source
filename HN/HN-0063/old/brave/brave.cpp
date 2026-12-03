#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
int c,tt,n,q,a[N],d[N];
int t[N*4],vis;
ll b[N],sum[N*4];
map<int,int>mp,py;
set<ll>tx,ty;
void build(int k,int l,int r){
    if(l==r){
        t[k]=d[l];
        sum[k]=a[l];return;
    }
    int mid=(l+r)/2;
    build(k*2,l,mid);
    build(k*2+1,mid+1,r);
    t[k]=max(t[k*2],t[k*2+1]);
    sum[k]=sum[k*2]+sum[k*2+1];
}
void findl(int k,int l,int r,int x,int y,int val){
    if(vis!=0||r<x||l>y||t[k]<=val)return;
    if(l==r){
        vis=l;return;
    }
    int mid=(l+r)/2;
    findl(k*2+1,mid+1,r,x,y,val);
    findl(k*2,l,mid,x,y,val);
}
void findr(int k,int l,int r,int x,int y,int val){
    if(vis!=n+1||r<x||l>y||t[k]<=val)return;
    if(l==r){
        vis=l;return;
    }
    int mid=(l+r)/2;
    findr(k*2,l,mid,x,y,val);
    findr(k*2+1,mid+1,r,x,y,val);
}
ll ask(int k,int l,int r,int x,int y){
    if(r<x||l>y)return 0;
    if(x<=l&&r<=y)return sum[k];
    ll ans=0;int mid=(l+r)/2;
    ans=ask(k*2,l,mid,x,y);
    ans+=ask(k*2+1,mid+1,r,x,y);
    return ans;
}
ll read(){
    ll x=0,f=1;char c=getchar();
    while(c!='-'&&(c<'0'||c>'9'))c=getchar();
    if(c=='-')f=-1,c=getchar();
    while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar();
    return x*f;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read();tt=read();
    for(int timenum=1;timenum<=tt;timenum++){
        n=read();q=read();
        for(int i=1;i<=n;i++)
        d[i]=a[i]=read();
        for(int i=1;i<=n;i++)
        b[i]=read();
        /*if(timenum==20){
            cout<<n<<' '<<q<<endl;
            for(int i=1;i<=n;i++)
            cout<<a[i]<<' ';
            cout<<endl;
            for(int i=1;i<=n;i++)
            cout<<b[i]<<' ';
            cout<<endl;
        }
        else {
            while(q--){
                int x,y,z;
                x=read();y=read();z=read();
            }
            continue;
        }*/
        sort(d+1,d+1+n);int cnt=0;
        mp.clear();py.clear();
        tx.clear();ty.clear();
        for(int i=1;i<=n;i++)
        if(d[i]!=d[i-1]||i==1)
        mp[d[i]]=++cnt;
        for(int i=1;i<=n;i++){
            d[i]=mp[a[i]];
            py[b[i]]=i;
            tx.insert(a[i]);
            ty.insert(b[i]);
        }
        build(1,1,n);
        while(q--){
            ll val=read();int pc=read();
            ll tot=read();
            //cout<<endl;
            //cout<<val<<' '<<pc<<' '<<tot<<endl;
            if(ty.upper_bound(pc)==ty.end()){
                printf("%lld ",val);
                continue;
            }
            vis=(*ty.upper_bound(pc));
            if(tot<(ll)vis-pc){
                printf("%lld ",val);
                continue;
            }
            tot-=(ll)vis-pc;pc=vis;
            int l=py[vis],op=1;
            int x=l,r=l-1,y=0;
            if(tx.upper_bound(val)!=tx.begin())y=mp[*--tx.upper_bound(val)];
            b[0]=-1e18;b[n+1]=1e18;int pre=1;
            while(tot>0){
                //cout<<"chgeck; "<<tot<<' '<<x<<' '<<y<<' '<<l<<' '<<r<<' '<<op<<' '<<val<<' '<<pre<<endl;
                int cc=op;
                if(op==1){
                    vis=n+1;findr(1,1,n,x,n,y);
                    //cout<<"to: "<<vis<<endl;
                    if(vis==r&&pre!=op){tot=0;continue;}
                    if(b[vis]-b[x]<=tot){
                        tot-=(b[vis]-b[x]);
                        val+=ask(1,1,n,r+1,vis-1);
                        if(val>=a[vis]){
                            val+=a[vis];
                            x=r=vis;y=d[vis];
                        }
                        else {
                            if(vis-1==r&&pre!=op){tot=0;continue;}
                            x=r=vis-1;op=0;
                            tot-=b[vis]-b[vis-1];
                        }
                    }
                    else {
                        vis=py[*--ty.upper_bound(b[x]+tot)];
                        val+=ask(1,1,n,r+1,vis);
                        r=max(r,vis);tot=0;
                    }
                }
                else {
                    vis=0;findl(1,1,n,1,x,y);
                    //cout<<"to: "<<vis<<endl;
                    if(vis==l&&pre!=op){tot=0;continue;}
                    if(b[x]-b[vis]<=tot){
                        tot-=(b[x]-b[vis]);
                        val+=ask(1,1,n,vis+1,l-1);
                        if(val>=a[vis]){
                            val+=a[vis];
                            x=l=vis;y=d[vis];
                        }
                        else {
                            if(vis+1==l&&pre!=op){tot=0;continue;}
                            x=l=vis+1;op=1;
                            tot-=b[vis+1]-b[vis];
                        }
                    }
                    else {
                        vis=py[*ty.lower_bound(b[x]-tot)];
                        val+=ask(1,1,n,vis,l-1);
                        l=min(l,vis);tot=0;
                    }
                }
                pre=cc;
            }
            //cout<<"add: "<<x<<' '<<l<<' '<<r<<' '<<val<<endl;
            if((x<l||x>r)&&val>=a[x]&&tot>=0)val+=a[x];
            printf("%lld ",val);
        }
        printf("\n");
    }
    return 0;
}
