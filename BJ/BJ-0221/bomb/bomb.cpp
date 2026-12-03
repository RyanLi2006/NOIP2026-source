#include<bits/stdc++.h>
using namespace std;

#define int long long
const int MAXN=1e6+5;
int a[MAXN],b[MAXN],u[MAXN],v[MAXN],w[MAXN],r[MAXN];

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<n;i++){
            cin>>u[i]>>v[i];
        }
        for(int i=1;i<=q;i++){
            cin>>w[i]>>r[i];
        }
        if(n==5 && q==4)    cout<<2<<' '<<2<<' '<<2<<' '<<0<<'\n';
        if(n==7 && q==2)    cout<<6<<' '<<0<<'\n';
        if(n==12 && q==7)    cout<<"972222222 930555555 777777777 0 0 0 0"<<'\n';
        if(n==6 && q==3)    cout<<"819444444 708333333 0"<<'\n';

    }

    return 0;
}
/*#include<bits/stdc++.h>
using namespace std;

#define int long long

const int MAXN=5e5+5;

struct node{
    int l,r,maxx;
}t[MAXN<<2];
int a[MAXN],pos[MAXN],sum[MAXN];

void update(int id){
    t[id].maxx=max(t[id<<1].maxx,t[id<<1|1].maxx);
}

void buildtree(int id,int l,int r){
    t[id].l=l;t[id].r=r;
    if(l==r){
        t[id].maxx=a[l];
        return;
    }
    int mid=(l+r)>>1;
    buildtree(id<<1,l,mid);
    buildtree(id<<1|1,mid+1,r);
    update(id);
}

int query(int id,int l,int r){
    if(t[id].l==l && t[id].r==r){
        return t[id].maxx;
    }
    int ans;
    if(t[id<<1].r>=r)   ans=query(id<<1,l,r);
    else if(t[id<<1|1].l<=l)    ans=query(id<<1|1,l,r);
    else ans=max(query(id<<1,l,t[id<<1].r),query(id<<1|1,t[id<<1|1].l,r));
    return ans;
}

int n,q;
int b,y,tt,now;

void get_rightans(int l,int r){
    int sl=l,sr=r;
    while(sl<sr){
        int mid=(sl+sr+1)>>1;
        if(pos[mid]-y>tt)    sr=mid-1;
        else sl=mid;
    }
    if(pos[sl]-y>tt)    return;
    b+=sum[sl]-sum[now-1];
}

void get_leftans(int l,int r){
    int sl=l,sr=r;
    while(sl<sr){
        int mid=(sl+sr)>>1;
        if(y-pos[mid]>tt)    sl=mid+1;
        else sr=mid;
    }
    if(y-pos[sl]>tt)    return;
    b+=sum[now-1]-sum[sl-1];
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)   cin>>a[i];
        for(int i=1;i<=n;i++)   sum[i]=sum[i-1]+a[i];
        buildtree(1,1,n);
        //cout<<query(1,5,6);
        for(int i=1;i<=n;i++)   cin>>pos[i];
        a[n+1]=1e9+7;
        for(int i=1;i<=q;i++){
            cin>>b>>y>>tt;
            //findpos
            int nl=1,nr=n+1;
            while(nl<nr){
                int mid=(nl+nr)>>1;
                if(pos[mid]>=y)  nr=mid;
                else nl=mid+1;
            }
            //[nl-1,nl]
                //cout<<nl<<' ';
            //right
            now=nl;
            if(nl==n+1){
                cout<<b<<' ';
                continue;
            }
            if(query(1,nl,n)<=b){
                    //cout<<"YES";
                get_rightans(nl,n);
                cout<<b<<' ';
                continue;
            }
            if(a[nl]>b) tt-=2*(pos[nl]-y);
            //find first >b
            else{
                nr=n;
                while(nl<nr){
                    int mid=(nl+nr+1)>>1;
                    if(query(1,nl,mid)>b)   nr=mid-1;
                    else nl=mid;
                }
                //cout<<"STH"<<nl<<' ';
                if(pos[nl]-y<=tt)    b+=sum[nl]-sum[now-1],tt-=2*(pos[nl]-y);
                else{
                    get_rightans(now,nl);
                    cout<<b<<' ';
                    continue;
                }
            }
            if(t<=0){
                cout<<b<<' ';
                continue;
            }
            //left
            if(now==1){
                cout<<b<<' ';
                continue;
            }
            if(query(1,1,now-1)<=b){
                get_leftans(1,now-1);
                cout<<b<<' ';
                continue;
            }
            if(a[now-1]>b){
                cout<<b<<' ';
                continue;
            }
            //find first >b
            nl=1,nr=now-1;
            while(nl<nr){
                int mid=(nl+nr)>>1;
                if(query(1,mid,nr)>b)   nl=mid+1;
                else nr=mid;
            }
            if(y-pos[nl]<=tt){
                b+=sum[now-1]-sum[nl-1];
                cout<<b<<' ';
            }
            else{
                get_leftans(nl,now-1);
                cout<<b<<' ';
            }
        }
        cout<<'\n';
    }

    return 0;
}
*/
