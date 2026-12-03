#include<bits/stdc++.h>
using namespace std;
#define int long long
const int INF=0x3f3f3f3f3f3f3f3f;
struct Seg{
    struct Node{
        int tag,minn;
    }tr[240010];
    void pushup(int u){
        tr[u].minn=min(tr[u<<1].minn,tr[u<<1|1].minn);
    }
    void pushdown(int u){
        if(tr[u].tag){
            tr[u<<1].minn+=tr[u].tag;
            tr[u<<1|1].tag+=tr[u].tag;
            tr[u<<1].minn+=tr[u].tag;
            tr[u<<1|1].minn+=tr[u].tag;
            tr[u].tag=0;
        }
    }
    void build(int u,int l,int r){
        if(l==r){
            tr[u].minn=INF;
            return;
        }
        int mid=(l+r)>>1;
        build(u<<1,l,mid);
        build(u<<1|1,mid+1,r);
    }
    void update(int u,int l,int r,int ql,int qr,int add){
        if(r<ql||qr<l){
            return;
        }
        if(ql<=l&&r<=qr){
            tr[u].tag+=add;
            tr[u].minn+=add;
            return;
        }
        pushdown(u);
        int mid=(l+r)>>1;
        update(u<<1,l,mid,ql,qr,add);
        update(u<<1|1,mid+1,r,ql,qr,add);
        pushup(u);
    }
    int queryMin(int u,int l,int r,int ql,int qr){
        if(r<ql||qr<l){
            return 0;
        }
        if(ql<=l&&r<=qr){
            return tr[u].minn;
        }
        pushdown(u);
        int mid=(l+r)>>1;
        return queryMin(u<<1,l,mid,ql,qr)+queryMin(u<<1|1,mid+1,r,ql,qr);
    }
    int queryFir(int u,int l,int r,int x){
        // printf("(%d %d %d)\n",l,r,tr[u].minn);
        if(tr[u].minn>=x){
            return r+1;
        }
        if(l==r){
            return l;
        }
        pushdown(u);
        int mid=(l+r)>>1;
        if(tr[u<<1].minn>=x){
            return queryFir(u<<1|1,mid+1,r,x);
        }else{
            return queryFir(u<<1,l,mid,x);
        }
    }
    int queryLst(int u,int l,int r,int x){
        if(tr[u].minn>=x){
            return l-1;
        }
        pushdown(u);
        int mid=(l+r)>>1;
        if(tr[u<<1|1].minn>=x){
            return queryLst(u<<1,l,mid,x);
        }else{
            return queryLst(u<<1|1,mid+1,r,x);
        }
    }
}seg;
int T;
int n,q;
int a[600010],x[600010];
int qsum[600010];
struct Query{
    int id,l,pos,tim,val;
};
vector<Query> qs,qs2;
int ans[600010];
int foundx(int pos){
    if(pos<x[1]){
        return 1;
    }
    int L=1,R=n,res=n+1;//x[i]<pos.
    while(L<=R){
        int mid=(L+R)>>1;
        if(x[mid]<=pos){
            L=mid+1;
            res=mid;
        }else{
            R=mid-1;
        }
    }
    return res+1;
}
int foundy(int pos){
    if(pos<x[1]){
        return 1;
    }
    int L=1,R=n,res=n+1;//x[i]<pos.
    while(L<=R){
        int mid=(L+R)>>1;
        if(x[mid]<pos){
            L=mid+1;
            res=mid;
        }else{
            R=mid-1;
        }
    }
    return res+1;
}
void solve_L(int isfir){
    if(qs.size()==0){
        return;
    }
    sort(qs.begin(),qs.end(),[](Query xx,Query yy){
        return xx.pos>yy.pos;
    });
    // printf("size:%lld\n",qs.size());
    // for(Query qry:qs){
        // printf("  %lld %lld %lld %lld %lld\n",qry.id,qry.l,qry.pos,qry.tim,qry.val);
    // }
    int posx=0;
    while(posx<(int)qs.size()&&qs[posx].pos>x[n]){
        // printf("!!!\n");
        ans[qs[posx].id]=qs[posx].val;
        posx++;
    }
    seg.build(1,1,n);
    for(int p=n;p>=1;p--){
        // printf("p=%lld\n",p);
        seg.update(1,1,n,p,p,-INF-a[p]*2);
        seg.update(1,1,n,p,n,a[p]);
        // for(int i=1;i<=n;i++){
        //     printf("  SEG::%lld=%lld\n",i,seg.queryMin(1,1,n,i,i));
        // }
        while(posx<(int)qs.size()&&qs[posx].pos>x[p-1]){
            int lst=seg.queryFir(1,1,n,-qs[posx].val);
            // printf("  id=%lld lst=%lld\n",qs[posx].id,lst);
            // if(lst==-1){
            //     int new_pos=qs[posx].pos+qs[posx].tim;
            //     int new_nxt=foundx(new_pos);
                
            //     continue;
            // }
            int need_time=min(x[lst]-qs[posx].pos,qs[posx].tim);
            int arr_pos=qs[posx].pos+need_time;
            int arr_id=foundx(arr_pos)-1;
            int add_val=qsum[arr_id-1]-qsum[p-1];
            if(add_val+qs[posx].val>=a[arr_id]){
                add_val+=a[arr_id];
            }
            int new_val=qs[posx].val+add_val;
            int time_to_go_back=arr_pos-qs[posx].l;
            int last_time=qs[posx].tim-need_time-time_to_go_back;
            // printf("  need_time:%lld, arr_pos=%lld, arr_id=%lld, add_val=%lld, new_val=%lld, time_to_go_back=%lld, last_time=%lld\n",
            need_time, arr_pos, arr_id, add_val, new_val, time_to_go_back, last_time);
            if(arr_id==n||(last_time<=0)||((isfir==0)&&(arr_id==p))){
                ans[qs[posx].id]=new_val;
                // printf("  ans[%lld]=%lld\n",qs[posx].id,ans[qs[posx].id]);
                posx++;
                continue;
            }
            Query tmp;
            tmp.id=qs[posx].id;
            tmp.l=arr_pos;
            tmp.pos=qs[posx].l;
            tmp.tim=last_time;
            tmp.val=new_val;
            qs2.push_back(tmp);
            posx++;
            // int need_tim=x[lst]-qs[i].pos;
            // need_tim=min(need_tim,qs[posx].tim);
        }
    }
}
// void solve_R(){
//     if(qs.size()==0){
//         return;
//     }
//     sort(qs.begin(),qs.end(),[](Query xx,Query yy){
//         return xx.pos<yy.pos;
//     });
//     printf("size:%lld\n",qs.size());
//     for(Query qry:qs){
//         printf("  %lld %lld %lld %lld %lld\n",qry.id,qry.l,qry.pos,qry.tim,qry.val);
//     }
//     int posx=0;
//     while(posx<(int)qs.size()&&qs[posx].pos<x[1]){
//         printf("!!!\n");
//         ans[qs[posx].id]=qs[posx].val;
//         posx++;
//     }
//     seg.build(1,1,n);
//     for(int p=1;p<=n;p++){
//         printf("p=%lld\n",p);
//         seg.update(1,1,n,p,p,-INF-a[p]*2);
//         seg.update(1,1,n,1,p,a[p]);
//         for(int i=1;i<=n;i++){
//             printf("  SEG::%lld=%lld\n",i,seg.queryMin(1,1,n,i,i));
//         }
//         while(posx<(int)qs.size()&&qs[posx].pos<x[p-1]){
//             int fir=seg.queryFir(1,1,n,-qs[posx].val);
//             printf("  id=%lld lst=%lld\n",qs[posx].id,fir);
//             // if(lst==-1){
//             //     int new_pos=qs[posx].pos+qs[posx].tim;
//             //     int new_nxt=foundx(new_pos);
                
//             //     continue;
//             // }
//             int need_time=min(qs[posx].pos-x[fir+1],qs[posx].tim);
//             int arr_pos=qs[posx].pos-need_time;
//             int arr_id=foundx(arr_pos);
//             int add_val=qsum[p]-qsum[arr_id-1];
//             // int arr_id=foundx(arr_pos)-1;
//             int new_val=qs[posx].val+add_val;
//             int time_to_go_back=qs[posx].l-arr_pos;
//             int last_time=qs[posx].tim-need_time-time_to_go_back;
//             printf("  need_time:%lld, arr_pos=%lld, arr_id=%lld, add_val=%lld, new_val=%lld, time_to_go_back=%lld, last_time=%lld\n",
//             need_time, arr_pos, arr_id, add_val, new_val, time_to_go_back, last_time);
//             if(arr_id==1||(last_time<=0)||(arr_id==p)){
//                 ans[qs[posx].id]=new_val;
//                 printf("  ans[%lld]=%lld\n",qs[posx].id,ans[qs[posx].id]);
//                 posx++;
//                 continue;
//             }
//             Query tmp;
//             tmp.id=qs[posx].id;
//             tmp.l=arr_pos;
//             tmp.pos=qs[posx].l;
//             tmp.tim=last_time;
//             tmp.val=new_val;
//             qs2.push_back(tmp);
//             posx++;
//             // int need_tim=x[lst]-qs[i].pos;
//             // need_tim=min(need_tim,qs[posx].tim);
//             // int new_pos=qs[posx].pos+need_tim;
//             // int last_tim=qs[posx].tim-need_tim;
//             // int new_nxt=foundx(new_pos);
//             // if(last_tim==0){
//             //     ans[qs[posx].id]=qsum[new_nxt-1]-qsum[qs[posx].nxt-1];
//             // }else{
//             //     qs2[++qs2siz]={qs[posx].id,new_pos,last_tim,qs[posx].val+qsum[new_nxt-1]-qsum[qs[posx].nxt-1]};
//             // }
//         }
//     }
// }
void solve_R(){
    if(qs.size()==0){
        return;
    }
    sort(qs.begin(),qs.end(),[](Query xx,Query yy){
        return xx.pos<yy.pos;
    });
    // printf("size:%lld\n",qs.size());
    // for(Query qry:qs){
    //     printf("  %lld %lld %lld %lld %lld\n",qry.id,qry.l,qry.pos,qry.tim,qry.val);
    // }
    int posx=0;
    while(posx<(int)qs.size()&&qs[posx].pos<x[1]){
        // printf("!!!\n");
        ans[qs[posx].id]=qs[posx].val;
        posx++;
    }
    seg.build(1,1,n);
    for(int p=1;p<=n;p++){
        // printf("p=%lld\n",p);
        seg.update(1,1,n,p,p,-INF-a[p]*2);
        seg.update(1,1,n,1,p,a[p]);
        // for(int i=1;i<=n;i++){
            // printf("  SEG::%lld=%lld\n",i,seg.queryMin(1,1,n,i,i));
        // }
        while(posx<(int)qs.size()&&qs[posx].pos>x[p-1]){
            int lst=seg.queryFir(1,1,n,-qs[posx].val);
            // printf("  id=%lld lst=%lld\n",qs[posx].id,lst);
            // if(lst==-1){
            //     int new_pos=qs[posx].pos+qs[posx].tim;
            //     int new_nxt=foundx(new_pos);
                
            //     continue;
            // }
            int need_time=min(qs[posx].pos-x[lst],qs[posx].tim);
            int arr_pos=qs[posx].pos-need_time;
            int arr_id=foundy(arr_pos)+1;
            int add_val=qsum[p]-qsum[(arr_id+1)-1];
            if(add_val+qs[posx].val>=a[arr_id]){
                add_val+=a[arr_id];
            }
            int new_val=qs[posx].val+add_val;
            int time_to_go_back=qs[posx].l-arr_pos;
            int last_time=qs[posx].tim-need_time-time_to_go_back;
            // printf("  need_time:%lld, arr_pos=%lld, arr_id=%lld, add_val=%lld, new_val=%lld, time_to_go_back=%lld, last_time=%lld\n",
            need_time, arr_pos, arr_id, add_val, new_val, time_to_go_back, last_time);
            if(arr_id==0||(last_time<=0)||((arr_id==p))){
                ans[qs[posx].id]=new_val;
                // printf("  ans[%lld]=%lld\n",qs[posx].id,ans[qs[posx].id]);
                posx++;
                continue;
            }
            Query tmp;
            tmp.id=qs[posx].id;
            tmp.l=arr_pos;
            tmp.pos=qs[posx].l;
            tmp.tim=last_time;
            tmp.val=new_val;
            qs2.push_back(tmp);
            posx++;
            // int need_tim=x[lst]-qs[i].pos;
            // need_tim=min(need_tim,qs[posx].tim);
            // int new_pos=qs[posx].pos+need_tim;
            // int last_tim=qs[posx].tim-need_tim;
            // int new_nxt=foundx(new_pos);
            // if(last_tim==0){
            //     ans[qs[posx].id]=qsum[new_nxt-1]-qsum[qs[posx].nxt-1];
            // }else{
            //     qs2[++qs2siz]={qs[posx].id,new_pos,last_tim,qs[posx].val+qsum[new_nxt-1]-qsum[qs[posx].nxt-1]};
            // }
        }
    }
}
void solve(){
    qsum[0]=0;
    x[0]=-INF;
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
        qsum[i]=qsum[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        scanf("%lld",&x[i]);
    }
    for(int i=1;i<=q;i++){
        ans[i]=-1;
        Query tmp;
        scanf("%lld%lld%lld",&tmp.val,&tmp.pos,&tmp.tim);
        tmp.id=i;
        int nxt=foundx(tmp.pos);
        tmp.tim-=(x[nxt]-tmp.pos);
        tmp.pos+=(x[nxt]-tmp.pos);
        tmp.l=x[nxt-1];
        if(nxt==1){
            tmp.l=-INF;
        }
        if(tmp.tim<=0){
            ans[tmp.id]=tmp.val;
        }else{
            qs.push_back(tmp);
        }
    }
    for(int TIM=1;TIM<=1;TIM++){
        solve_L(1);
        for(int i=1;i<=q;i++){
            printf("%lld ",ans[i]);
        }
        // printf("\n");
        // for(Query qry:qs2){
        //     printf("%lld %lld %lld %lld %lld\n",qry.id,qry.l,qry.pos,qry.tim,qry.val);
        // }
        qs.clear();
        qs=qs2;
        qs2.clear();
        solve_R();
        for(int i=1;i<=q;i++){
            printf("%lld ",ans[i]);
        }
        // printf("\n");
        // for(Query qry:qs2){
            // printf("%lld %lld %lld %lld %lld\n",qry.id,qry.l,qry.pos,qry.tim,qry.val);
        // }
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&T,&T);
    for(int i=1;i<=T;i++){
        solve();
    }
    return 0;
}
/*
#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q;
int a[600010],x[600010];
int sol(int val,int pos,int tim){
    if(pos>x[n]){
        return val;
    }
    int s=1;
    for(;s<=n;){
        if(x[s]>pos){
            s++;
        }else{
            break;
        }
    }
    int L=s-1,R=s,nxt=s,dir=1;
    while(1){
        if(L<1||R>n){
            return val;
        }
        if(dir==1){
            if(tim>=x[nxt]-x[nxt-dir]){
                if(val>=a[nxt]){
                    val+=a[nxt];
                    nxt+=dir;
                    R++;
                }else{
                    dir=-dir;
                    nxt=L;
                }
            }else{
                return val;
            }
        }
    }
}
void solve(){
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%lld",&a[i]);
    }
    for(int i=1;i<=n;i++){
        scanf("%lld",&x[i]);
    }
    for(int i=1;i<=q;i++){
        int val,pos,tim;
        scanf("%lld%lld%lld",&val,&pos,&tim);
        printf("%lld\n",sol(val,pos,tim));
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int t;
    scanf("%d%d",&t,&t);
    for(int i=1;i<=t;i++){
        solve();
    }
    return 0;
}
*/