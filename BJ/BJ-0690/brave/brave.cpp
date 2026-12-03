#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll tr[5000005],tg[5000005];
void pushd(ll now){
    ll k=tg[now];
    tr[now*2]+=k;
    tg[now*2]+=k;
    tr[now*2+1]+=k;
    tg[now*2+1]+=k;
    tg[now]=0;
}
void change(ll now,ll l,ll r,ll l1,ll r1,ll k){
    if(l1<=l&&r<=r1){
        tr[now]+=k;
        tg[now]+=k;
        return;
    }
    pushd(now);
    ll mid=(l+r)/2;
    if(l1<=mid)change(now*2,l,mid,l1,r1,k);
    if(mid<r1)change(now*2+1,mid+1,r,l1,r1,k);
    tr[now]=max(tr[now*2],tr[now*2+1]);
}
struct question1145{
    ll b,y,r,i;
    bool operator<(const question1145 &o)const{
        return y<o.y;
    }
};
ll C,T;
ll n,q,a[500005],x[500005];
ll getansl(ll now,ll l,ll r,ll l1,ll nd){
    if(l==r)return tr[now]>nd?l:0;
    pushd(now);
    ll mid=(l+r)/2;
    ll ans1=0;
    if(mid<l1&&tr[now*2+1]>nd)ans1=getansl(now*2+1,mid+1,r,l1,nd);
    if(ans1!=0)return ans1;
    return getansl(now*2,l,mid,l1,nd);
}
ll getansr(ll now,ll l,ll r,ll l1,ll nd){
    if(l==r)return tr[now]>nd?l:n+1;
    pushd(now);
    ll mid=(l+r)/2;
    ll ans1=n+1;
    if(l1<=mid&&tr[now*2]>nd)ans1=getansr(now*2,l,mid,l1,nd);
    if(ans1!=n+1)return ans1;
    return getansr(now*2+1,mid+1,r,l1,nd);
}
ll sum[500005];
question1145 in[500005];
ll allans[500005];
ll getmaxr(ll st,ll can1){
    ll l=st,r=n,ans1=st;
    while(l<=r){
        ll mid=(l+r)/2;
        if(x[mid]-x[st]<=can1)l=mid+1,ans1=mid;
        else r=mid-1;
    }
    return ans1;
}
ll getmaxl(ll st,ll can1){
    ll l=1,r=st,ans1=st;
    while(l<=r){
        ll mid=(l+r)/2;
        if(x[st]-x[mid]<=can1)r=mid-1,ans1=mid;
        else l=mid+1;
    }
    return ans1;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(ll i=1;i<=8*n;i++)tr[i]=0;
        for(ll i=1;i<=8*n;i++)tg[i]=0;
        for(ll i=1;i<=n;i++)cin>>a[i];
        for(ll i=1;i<=n;i++)cin>>x[i];
        for(ll i=1;i<=n;i++){
            change(1,1,n,i,i,a[i]);
            if(i<n)change(1,1,n,i+1,n,-a[i]);
        }
        for(ll i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
        for(ll i=1;i<=q;i++)cin>>in[i].b>>in[i].y>>in[i].r,in[i].i=i;
        sort(in+1,in+q+1);
        ll lpos=0;
        for(ll i=1;i<=q;i++){
            while(lpos<n&&x[lpos+1]<in[i].y){
                lpos++;
                if(lpos<n)change(1,1,n,lpos+1,n,a[lpos]);
                if(lpos>1)change(1,1,n,1,lpos-1,-a[lpos]);
            }
            in[i].r-=x[lpos+1]-in[i].y;
            ll l=lpos,r=lpos+1,to1=1;
            ll lb=in[i].b,rb=in[i].b;
            ll lstl=0,lstr=n+1,lst2l=0,lst2r=0;
            while(in[i].r>=0){
                if(lst2l==l&&lst2r==r)break;
                lst2l=lstl,lst2r=lstr;
                lstl=l,lstr=r;
                if(to1==1){
                    if(r>n)break;
                    ll maxr=getmaxr(r,in[i].r)+1;
                    ll maxr2=getansr(1,1,n,r,rb);
                    maxr=min(maxr,maxr2);
                    in[i].r-=x[maxr]-x[r];
                    in[i].b+=sum[maxr-1]-sum[r-1];
                    lb+=sum[maxr-1]-sum[r-1];
                    r=maxr;
                    in[i].r-=x[r]-x[l];
                    to1=0;
                    if(r>n)break;
                }else{
                    if(l<1)break;
                    ll minl=getmaxl(l,in[i].r)-1;
                    ll minl2=getansl(1,1,n,l,lb);
                    minl=max(minl,minl2);
                    in[i].r-=x[l]-x[minl];
                    in[i].b+=sum[l]-sum[minl];
                    rb+=sum[l]-sum[minl];
                    l=minl;
                    in[i].r-=x[r]-x[l];
                    to1=1;
                    if(l<1)break;
                }
            }
            allans[in[i].i]=in[i].b;
        }
        for(ll i=1;i<=q;i++){
            cout<<allans[i]<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
