#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
const int N=5e5+10;
const ll inf=1e17;
int n,q;
ll val[N],idx[N];
ll sum[N],ans[N];
struct seg{
    struct node{ll mx,lazy;}a[N*4];
    inline void pushup(int id){
        a[id].mx=max(a[id*2].mx,a[id*2+1].mx);
    }
    inline void tag(int id,ll v){
        a[id].mx+=v,a[id].lazy+=v;
    }
    inline void down(int id){
        tag(id*2,a[id].lazy); tag(id*2+1,a[id].lazy);
        a[id].lazy=0;
    }
    inline void build(int l,int r,int id){
        a[id].mx=a[id].lazy=0;
        if(l==r)return ;
        int mid=(l+r)>>1;
        build(l,mid,id*2); build(mid+1,r,id*2+1);
    }
    inline void update(int l,int r,int id,int x,int y,ll v){
        if(x>y)return ;
        if(l>=x&&r<=y){
            tag(id,v); return ;
        }
        down(id);
        int mid=(l+r)>>1;
        if(x<=mid)update(l,mid,id*2,x,y,v);
        if(mid<y)update(mid+1,r,id*2+1,x,y,v);
        pushup(id);
    }
    inline int find1(int l,int r,int id,ll mx){//左边找到第一个价值>mx的,线段树二分
        if(l==r)return l;
        int mid=(l+r)>>1;
        down(id);
        if(a[id*2+1].mx<=mx)return find1(l,mid,id*2,mx);
        return find1(mid+1,r,id*2+1,mx);
    }
    inline int find2(int l,int r,int id,ll mx){//右边找到第一个价值>mx的,线段树二分
        if(l==r)return l;
        int mid=(l+r)>>1;
        down(id);
        if(a[id*2].mx<=mx)return find2(mid+1,r,id*2+1,mx);
        return find2(l,mid,id*2,mx);
    }
}sgt1,sgt2;//[0,n+1]
struct Ask{
    int id,now,pos;
    ll tim;
    bool operator <(const Ask &cmp)const{
        if(pos==cmp.pos){
            if(now==cmp.now)return tim<cmp.tim;
            return now<cmp.now;
        }
        return pos<cmp.pos;
    }
}ask[N];
inline void solve(){
    cin>>n>>q;
    sgt1.build(1,n+2,1);
    sgt2.build(1,n+2,1);
    for(int i=2;i<=n+1;i++)cin>>val[i];
    for(int i=2;i<=n+1;i++)cin>>idx[i];
    val[1]=inf,val[n+2]=inf;
    idx[1]=-inf,idx[n+2]=inf;//添加哨兵,保证每一个询问的两端都有数
    n+=2;
    for(int i=1;i<=n;i++)sum[i]=sum[i-1]+val[i];
    for(int i=1;i<=q;i++){
        cin>>ask[i].now>>ask[i].pos>>ask[i].tim;
        ask[i].id=i;
    }
    sort(ask+1,ask+q+1);
    for(int i=n;i>=1;i--){
        sgt2.update(1,n,1,i+1,n,-val[i]);
        sgt2.update(1,n,1,i,i,val[i]);
    }
    int r=1;
    for(int i=1;i<n;i++){
        sgt1.update(1,n,1,i,i,val[i]);
        sgt1.update(1,n,1,1,i-1,-val[i]);
        sgt2.update(1,n,1,i+1,n,val[i]);
        sgt2.update(1,n,1,i,i,-val[i]);
        while(r<=q&&ask[r].pos>=idx[i]&&ask[r].pos<=idx[i+1]){//在这段区间内的点
            //初始先做一遍
            ll nl=i+1,nr=i;
            ll dir=1,now=ask[r].now,ti=0;
            int R=sgt2.find2(1,n,1,now);//当前第一个>now的点
            int p=R-1;
            //可以新打败[nr+1,p]这段区间
            // i  r  i+1
            ll las=ask[r].pos;
            if(ti+idx[R]-las>ask[r].tim){//超过时间了
                int sl=nr+1,sr=p,best=nr;
                while(sl<=sr){
                    int mid=(sl+sr)>>1;
                    if(idx[mid]-las+ti<=ask[r].tim){
                        sl=mid+1,best=mid;
                    }else sr=mid-1;
                }
                now+=sum[best]-sum[nr];
                ans[ask[r].id]=now;
                r++;
                continue;
            }else{
                ti+=idx[R]-las;
                now+=sum[p]-sum[nr];
                dir=0;
                nr=p;
            }
            int lasl=nl,lasr=nr;
            while(1){
                if(dir==1){//往右拓展
                    int R=sgt2.find2(1,n,1,now);//当前第一个>now的点
                    int p=R-1;
                    //可以新打败[nr+1,p]这段区间
                    // i  r  i+1
                    ll las=idx[nl-1];
                    if(ti+idx[R]-las>ask[r].tim){//超过时间了
                        int sl=nr+1,sr=p,best=nr;
                        while(sl<=sr){
                            int mid=(sl+sr)>>1;
                            if(idx[mid]-las+ti<=ask[r].tim){
                                sl=mid+1,best=mid;
                            }else sr=mid-1;
                        }
                        now+=sum[best]-sum[nr];
                        break;
                    }else{
                        ti+=idx[R]-las;
                        now+=sum[p]-sum[nr];
                        dir=0;
                        nr=p;
                    }
                }else{
                    int L=sgt1.find1(1,n,1,now);
                    int p=L+1;
                    //可以新打败[p,nl-1]这段区间
                    ll las=idx[nr+1];
                    if(ti+las-idx[L]>ask[r].tim){
                        int sl=p,sr=nl-1,best=nl;
                        while(sl<=sr){
                            int mid=(sl+sr)>>1;
                            if(las-idx[mid]+ti<=ask[r].tim){
                                sr=mid-1,best=mid;
                            }else sl=mid+1;
                        }
                        now+=sum[nl-1]-sum[best-1];
                        break;
                    }else{
                        ti+=las-idx[L];
                        now+=sum[nl-1]-sum[p-1];
                        dir=1;
                        nl=p;
                    }
                }
                if(nl==lasl&&nr==lasr)break;
                lasl=nl,lasr=nr;
            }
            ans[ask[r].id]=now;
            r++;
        }
    }
    for(int i=1;i<=q;i++){
        if(i==q)cout<<ans[i];
        else cout<<ans[i]<<' ';
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,t; cin>>c>>t;
    while(t--)solve();
    return 0;
}
/*
至多变向45次
然后离线下来线段树
2log不知道能不能过
最坏O(q*45*logn)
[nl,nr]维护已经打过的怪物的区间
0 1
6 6
167151512 524971894 768760903 25517999 267095849 956461749
708238805 708238807 708238820 708238823 708238834 708238841
924128565 708238843 503
991316032 708238799 958
431207207 708238825 768
679732943 708238813 172
488840929 708238812 841
77931080 708238813 850

924128565 3701275938 723821055 1371856349 488840929 77931080
*/