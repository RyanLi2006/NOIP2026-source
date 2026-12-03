#include <bits/stdc++.h>
using namespace std;

#define ll long long
const int N=1e6+5;
int n,q,cnt;
ll st[2][N][21],s[N];
int lg2[N];ll b[N],y[N],r[N];
ll oo=1e18;
struct node{
    ll a,x;
}a[N];
ll query(int op,int l,int r){
    if (l==0) return oo;
    if (r==cnt+1) return oo;
    int k=lg2[r-l+1];
    return max(st[op][l][k],st[op][r-(1<<k)+1][k]);
}
int solve(ll bt,int to,int ot,int yp){
    if (to){
        int ls=0,rs=yp;
        while(ls<rs){
            int mid=(ls+rs+1)/2;
            if (query(0,mid,yp)>s[ot-1]+bt) ls=mid;
            else rs=mid-1;
        }
        return ls;
    }
    else{
        int ls=cnt+1,rs=yp;
        while(ls>rs){
            int mid=(ls+rs-1)/2;
            if (query(1,yp,mid)>bt-s[ot]) ls=mid;
            else rs=mid+1;
        }
        return ls;
    }
}
bool cmp(node x,node y){
    return x.x<y.x;
}
ll sol(int lx,int rx,ll lst){
    if (lst<0) return 0;
    if (lx>rx){
        int ls=lx,rs=rx;
        while(ls>rs){
            int mid=(ls+rs-1)/2;
            if (a[lx].x-a[mid].x<=lst) ls=mid;
            else rs=mid+1;
        }
        return s[lx]-s[ls-1];
    }
    else{
        int ls=lx,rs=rx;
        while(ls<rs){
            int mid=(ls+rs+1)/2;
            if (a[mid].x-a[lx].x<=lst) ls=mid;
            else rs=mid-1;
        }
        return s[ls]-s[lx-1];
    }
}
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i].a;
    for(int i=1;i<=n;i++) cin>>a[i].x;
    cnt=n;
    for(int i=1;i<=q;i++){
        cin>>b[i]>>y[i]>>r[i];
        a[++cnt].x=y[i];a[cnt].a=0;
    }    
    sort(a+1,a+1+cnt,cmp);
    for(int i=1;i<=cnt;i++) s[i]=s[i-1]+a[i].a;
    for(int i=1;i<=cnt;i++){
        st[0][i][0]=a[i].a+s[i];
        st[1][i][0]=a[i].a-s[i-1];
    }
    for(int j=1;(1<<j)<=cnt;j++){
        for(int i=1;i+(1<<j)-1<=cnt;i++){
            st[0][i][j]=max(st[0][i][j-1],st[0][i+(1<<(j-1))][j-1]);
            st[1][i][j]=max(st[1][i][j-1],st[1][i+(1<<(j-1))][j-1]);
        }
    }
    for(int i=1;i<=q;i++){
        int ls=1,rs=cnt;
        ll ans=b[i];
        while(ls<rs){
            int mid=(ls+rs+1)/2;
            if (a[mid].x<=y[i]) ls=mid;
            else rs=mid-1;
        }
        int to=0,lp=ls,rp=ls;
        //cout<<"gg"<<" "<<ls<<endl;
        while(lp>=1&&rp<=cnt){
        //    cout<<lp<<" "<<rp<<" "<<"ggg"<<endl;
            if (to){
                int lim=solve(b[i],to,rp,lp);
                if (lim==lp) break;
                if (lim==0){
                    if (r[i]<a[rp].x-a[1].x){r[i]-=(a[rp].x-a[lp].x);ans+=sol(lp,1,r[i]);} 
                    else ans+=s[lp];
                    break;
                }
                else{
                    if (r[i]<a[rp].x-a[lim].x){r[i]-=(a[rp].x-a[lp].x);ans+=sol(lp,lim,r[i]);break;}
                    r[i]-=(a[rp].x-a[lim].x);ans+=(s[lp]-s[lim]);
                    lp=lim;to=!to;
                }
            }
            else{
                int lim=solve(b[i],to,lp,rp);
                if (lim==rp) break;
                // rp->lim 
                if (lim==cnt+1){
                    if (r[i]<a[cnt].x-a[lp].x) {r[i]-=(a[rp].x-a[lp].x);ans+=sol(rp,cnt,r[i]);} 
                    else ans+=(s[cnt]-s[rp-1]);
                    break;
                }
                else{
                    if (r[i]<a[lim].x-a[lp].x) {r[i]-=(a[rp].x-a[lp].x);ans+=sol(rp,lim,r[i]);break;}
                    r[i]-=(a[lim].x-a[lp].x);ans+=(s[lim-1]-s[rp-1]);
                    rp=lim;to=!to;
                }
            }
        }
        cout<<ans<<" ";
    }
    cout<<"\n";
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    lg2[0]=1;
    for(int i=1;i<=1000000;i++) lg2[i]=log2(i);
    int id,T;
    cin>>id>>T;
    while(T--) work();
    return 0;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 6 100
*/