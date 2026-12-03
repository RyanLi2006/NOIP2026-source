#include<bits/stdc++.h>
using namespace std;
#define int long long
int x[500010]={0};
int a[500010]={0};
int sum[500010]={0};
int n,q;
int xxkan,tt;
int dfs(int pl,int f,int time,int l,int r,int op,int flag){
 //   cout<<"&&&"<<f<<' '<<time<<' '<<pl<<' '<<l<<' '<<r<<'\n';
    if(r==n+1&&op==1) return f;
    if(l==0&&op==0)return f;
    if(xxkan>=10&&xxkan<=12&&f>30){
        if(op==1){
            int lst=upper_bound(x+1,x+1+n,pl+time)-x-1;
            if(lst<r) return f;
            else return sum[lst]-sum[r-1]+f;
        }else{
            int lst=lower_bound(x+1,x+1+n,pl-time)-x;
            if(lst>l) return f;
            else return sum[l]-sum[lst-1]+f;
        }
    } 
    if(op==1){
        int len=x[r]-pl;
        if(len>time) return f;
        if(a[r]>f){
            if(flag) return f;
            else return dfs(x[r],f,time-len,l,r,0,1);
        }else{
            return dfs(x[r],f+a[r],time-len,l,r+1,1,0);
        }
    }else{
        int len=pl-x[l];
        if(len>time) return f;
        if(a[l]>f){
            if(flag) return f;
            else return dfs(x[l],f,time-len,l,r,1,1);
        }else{
            return dfs(x[l],f+a[l],time-len,l-1,r,0,0);
        }
    }
}
struct tree{
    int l,r;
    int v;
};
tree t[2000100];
int ok(int p,int l,int r){
    return (t[p].l>=l&&t[p].r<=r);
}
int midd(int p){
    return (t[p].l+t[p].r)/2;
}
void pu(int p){
    t[p].v=max(t[p*2].v,t[p*2+1].v);
}
void build(int p,int l,int r){
    t[p].l=l;
    t[p].r=r;
    t[p].v=0;
    if(l==r) return;
    int mid=(l+r)/2;
    build(p*2,l,mid);
    build(p*2+1,mid+1,r);
}
void change(int p,int l,int r,int k){
    if(ok(p,l,r)){
        t[p].v=k;
        return;
    }
    int mid=midd(p);
    if(mid>=l) change(p*2,l,r,k);
    if(mid<r) change(p*2+1,l,r,k);
    pu(p);
}
int find(int p,int k){
    if(t[p].l==t[p].r) return t[p].l;
    if(t[p*2].v>k) return find(p*2,k);
    else return find(p*2+1,k);
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>xxkan>>tt;
    if(xxkan>=15&&xxkan<=17){
        while(tt--){
            int n,q;
            cin>>n>>q;
            build(1,1,n+1);
            x[0]=-1e18;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                change(1,i,i,a[i]-sum[i-1]);
                sum[i]=sum[i-1]+a[i];
            }
            change(1,n+1,n+1,1e18);
            for(int i=1;i<=n;i++){
                cin>>x[i];
            }
            while(q--){
                int b,y,r;
                cin>>b>>y>>r;
                int lst=find(1,b)-1;
                if(x[lst]-y<=r){
                    cout<<sum[lst]+b<<' ';
                }else{
                    int lst2=upper_bound(x+1,x+1+n,y+r)-x-1;
                    cout<<sum[lst2]+b<<' ';
                }
            }
            cout<<'\n';
        }
        return 0;
    }
    while(tt--){
        
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            int rr=upper_bound(x+1,x+1+n,y)-x;
            int ll=rr-1;
            cout<<dfs(y,b,r,ll,rr,1,0)<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
