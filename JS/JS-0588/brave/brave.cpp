#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,opt,b,lst,tim,sum[500005];
struct node{
    int a,p,r,id;
}a[1000005];
struct monsters{
    int x,p,y,id;
    friend bool operator!=(monsters mon1,monsters mon2){return mon1.x!=mon2.x||mon1.y!=mon2.y||mon1.p!=mon2.p||mon1.id!=mon2.id;}
}base=(monsters){0,0,0,0};
bool cmppl(node x,node y){return x.p<y.p;}
bool cmpid(node x,node y){return x.id<y.id;}
vector<monsters>pre[500005],nxt[500005];
vector<monsters>stk;
void update(int x,int p,int id){
    monsters res=(monsters){x,p,x,id};
    while(!stk.empty()&&stk[((int)stk.size())-1].x<=res.x+res.y){
        res.y+=stk[((int)stk.size())-1].y;
        stk.pop_back();
    }stk.push_back(res);
}
int getl(int p){
    if(p>a[n].p)return n+1;
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)/2;
        if(a[mid].p>=p)r=mid;
        else l=mid+1;
    }return l;
}
int getr(int p){
    if(p>=a[n].p)return n;
    int l=1,r=n;
    while(l<r){
        int mid=(l+r)/2;
        if(a[mid].p>p)r=mid;
        else l=mid+1;
    }return l-1;
}
int query(int l,int r){
    if(l>r)swap(l,r);
    //cout<<"query "<<l<<"~"<<r<<"\n";
    l=getl(l);
    r=getr(r);
    //cout<<"mon "<<l<<"~"<<r<<"\n";
    //cout<<"calc="<<sum[r]-sum[l-1]<<"\n";
    return sum[r]-sum[l-1];
}
int absl(int x){
    if(x<0)return -x;
    return x;
}
void movement(int p){
    bool flg=0;
    while(1){
        //cout<<opt<<" "<<b<<" "<<lst<<" "<<tim<<"\n";
        monsters nw,ls;
        if(opt==1){
            if(nxt[p].empty())return;
            nw=nxt[p][((int)nxt[p].size())-1];
        }else{
            if(pre[p].empty())return;
            nw=pre[p][((int)pre[p].size())-1];
        }tim-=absl(lst-nw.p);
        lst=nw.p;
        if(tim<0)return;
        if(nw.x>b){
            if(flg)return;
            opt^=1;
            flg=1;
            continue;
        }flg=0;
        if(opt==1)nxt[p].pop_back();
        else pre[p].pop_back();
        swap(nw,ls);
        if(opt==1){
            if(nxt[p].empty())nw=base;
            else nw=nxt[p][((int)nxt[p].size())-1];
        }else{
            if(pre[p].empty())nw=base;
            else nw=pre[p][((int)pre[p].size())-1];
        }
        if(nw!=base&&tim>=absl(lst-nw.p)){
            b+=ls.y;
            continue;
        }
        int endp;
        if(opt==1)endp=lst+tim;
        else endp=lst-tim;
        b+=query(endp,lst);
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;sum[0]=0;
        for(int i=1;i<=n;i++)cin>>a[i].a;
        for(int i=1;i<=n;i++)cin>>a[i].p;
        for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i].a;
        for(int i=1;i<=q;i++)cin>>a[n+i].a>>a[n+i].p>>a[n+i].r;
        for(int i=1;i<=n+q;i++)a[i].id=i;
        sort(a+1,a+n+q+1,cmppl);
        stk.clear();
        for(int i=1;i<=n+q;i++){
            if(a[i].id<=n)update(a[i].a,a[i].p,a[i].id);
            else pre[a[i].id-n]=stk;
        }stk.clear();
        for(int i=n+q;i>=1;i--){
            if(a[i].id<=n)update(a[i].a,a[i].p,a[i].id);
            else nxt[a[i].id-n]=stk;
        }sort(a+1,a+n+q+1,cmpid);
        for(int i=1;i<=q;i++){
            opt=1;b=a[n+i].a;lst=a[n+i].p;tim=a[n+i].r;
            movement(i);
            cout<<b<<" ";
        }cout<<"\n";
    }
}
