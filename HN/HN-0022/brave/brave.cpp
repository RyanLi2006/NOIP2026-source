#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int st_mx[20][N],C,T,n,q,sum[N];
struct node{
    int x,w;
}a[N];
int get_op(int x){//找第一个>x的位置
    int l=1,r=n,mid=(l+r)>>1;
    if(x<a[1].x)
        return 0;
    else if(x>a[n].x)
        return n;
    while(l<r-1){
        if(a[mid].x<x)
            l=mid;
        else
            r=mid;
        mid=(l+r)>>1;
    }
    while(mid<n&&a[mid+1].x<=x)
        mid++;
    while(a[mid-1].x>x&&mid!=1)
        mid--;
    return mid;
}
void prework(){
    for(int i=1;i<=n;i++){
        st_mx[0][i]=a[i].w;
        sum[i]=a[i].w+sum[i-1];
    }
    for(int i=1;i<=19;i++){
        for(int j=1;j+(1<<i)-1<=n;j++){
            st_mx[i][j]=max(st_mx[i-1][j],st_mx[i-1][j+(1<<(i-1))]);
        }
    }
    return;
}
int query_r(int x,int z){//最远可以到哪里
    for(int i=19;i>=0;i--){
        if(x+(1<<i)>n+1)
            continue;
        // cout<<st_mx[i][x+1]<<' '<<i<<' '<<x+1<<'\n';
        if(st_mx[i][x]<=z)
            x+=(1<<i);
    }
    return x;
}
int query_l(int x,int z){
    for(int i=19;i>=0;i--){
        if(x-(1<<i)<0)
            continue;
        if(st_mx[i][x-(1<<i)+1]<=z)
            x-=(1<<i);
    }
    return x;
}
int solve(int x,int z,int dis){
    int op=get_op(x)+1,l=op-1,r=op,zz=1,tot=0;
    if(op==n+1)
        return z;
    dis-=a[op].x-x;
    if(dis<0)
        return z;
    while(dis>=0){
        // cout<<"case:"<<l<<' '<<r<<' '<<a[l-1].w<<' '<<a[r+1].w<<' '<<z<<' '<<dis<<'\n';
        tot++;
        if(tot>100)
            break;
        if(zz==1){
            if(r==n+1)
                return z;
            if(tot!=1)  
                dis-=a[r].x-a[l].x;
            if(dis<0)
                return z;
            int opr=r,fl=1;
            while(opr+fl!=r){
                r=opr;
                fl=0;
                opr=query_r(r,z);
                // cout<<opr<<' '<<r<<'\n';
                if(a[opr].x-a[r].x>dis||opr==n+1){
                    int to=get_op(a[r].x+dis);
                    // to--;
                    // cout<<to<<'\n';
                    z+=sum[to]-sum[r-1];
                    return z;
                }
                z+=sum[opr-1]-sum[r-1];
                dis-=a[opr].x-a[r].x;
            }
            if(r>n)
                return z;
        }
        else{
            if(l==0)
                return z;
            dis-=a[r].x-a[l].x;
            if(dis<0)
                return z;
            int opl=l,fl=1;
            while(opl+fl!=l){
                l=opl;
                fl=0;
                opl=query_l(l,z);
                // cout<<opl<<' '<<dis<<'\n';
                if(a[l].x-a[opl].x>dis||opl==0){
                    int to=get_op(a[l].x-dis);
                    to++;
                    while(to>max(1ll,opl)&&a[l].x-a[to-1].x<=dis&&a[to-1].w<=z)
                        to--;
                    // cout<<to<<' '<<a[to].x<<' '<<a[l].x<<' '<<dis<<'\n';
                    z+=sum[l]-sum[to-1];
                    return z;
                }
                z+=sum[l]-sum[opl];
                dis-=a[l].x-a[opl].x;
            }
            if(l<1)
                return z;
        }
        if(z<a[l].w&&z<a[r].w)
            break;
        zz^=1;
    }
    return z;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    for(int t=1;t<=T;t++){
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i].w;
        for(int i=1;i<=n;i++)
            cin>>a[i].x;
        prework();
        while(q--){
            int x,z,dis;
            cin>>z>>x>>dis;
            cout<<solve(x,z,dis)<<' ';
        }
        cout<<'\n';
    }
    return 0;
}