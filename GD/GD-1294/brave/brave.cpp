#include<bits/stdc++.h>
using namespace std;
const int N=500000;
int cid,T,n,m,a[N+5],Id[N+5];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>cid>>T;
    while(T--){
        int Max=0;
        cin>>n>>m;
        for(int i=1;i<=n;++i)cin>>a[i],Max=max(Max,a[i]);
        for(int i=1;i<=n;++i)cin>>Id[i];
        for(int i=1,Att,id,Time;i<=m;++i){
            cin>>Att>>id>>Time;
            int r=upper_bound(Id+1,Id+1+n,id)-Id,l=r-1;
            while(1){
                bool f=0;
                while(Att>=a[r]&&r<=n){
                    if(Time<Id[r]-id){
                    	f=0;
                    	break;
					}
                    Time=Time-Id[r]+id;
                    id=Id[r];
                    Att+=a[r];
                    r++;
                    f=1;
                }
                if(!f)break;
                while(Att>=a[l]&&l>=1){
                    if(Time<id-Id[l]){
                    	f=0;
                    	break;
					}
                    Time=Time-id+Id[l];
                    id=Id[l];
                    Att+=a[l];
                    l--;
                    f=1;
                }
                if(!f)break;
            }
            cout<<Att<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
//#include<bits/stdc++.h>
//using namespace std;
//const int N=500000,M=20;
//struct Point{
//    int l,r,id,att;
//}a[N+5];
//struct RP{
//    long long w,Maxw;
//    friend RP operator+(const RP x,const RP y){
//        return RP({x.w+y.w,x.Maxw+y.Maxw});
//    }
//};
//struct TREE1{
//    const long long Inf=-1000000000000000;
//    struct Point{
//        long long Maxw,lazyx;
//    }t[(N<<2)+5];
//    void pushup(int u){
//        t[u].Maxw=max(t[u<<1].Maxw,t[u<<1|1].Maxw);
//    }
//    bool InRange(int l,int r,int L,int R){
//        return (l<=L)&&(R<=r);
//    }
//    bool OutRange(int l,int r,int L,int R){
//        return (l>R)||(r<L);
//    }
//    void maketag(int u,long long lazyx){
//        if(lazyx==Inf)return;
//        t[u].Maxw=lazyx;
//        t[u].lazyx=lazyx;
//    }
//    void pushdown(int u,int L,int R){
//        maketag(u<<1,t[u].lazyx);
//        maketag(u<<1|1,t[u].lazyx);
//        t[u].lazyx=Inf;
//    }
//    void update(int u,int L,int R,int l,int r,long long lazyx){
//        if(InRange(l,r,L,R))maketag(u,lazyx);
//        else if(!OutRange(l,r,L,R)){
//            int mid=(L+R)>>1;
//            pushdown(u,L,R);
//            update(u<<1,L,mid,l,r,lazyx);
//            update(u<<1|1,mid+1,R,l,r,lazyx);
//            pushup(u);
//        }
//    }
//    long long query(int u,int L,int R,int l,int r){
//        if(InRange(l,r,L,R))return t[u].Maxw;
//        else if(!OutRange(l,r,L,R)){
//            int mid=(L+R)>>1;
//            pushdown(u,L,R);
//            return max(query(u<<1,L,mid,l,r),query(u<<1|1,mid+1,R,l,r));
//        }else return 0;
//    }
//    void build(int u,int L,int R,long long *a){
//        t[u].lazyx=Inf;
//        t[u].Maxw=Inf;
//        if(L==R){
//            t[u].Maxw=a[L];
//            return;
//        }
//        int mid=(L+R)>>1;
//        build(u<<1,L,mid,a);
//        build(u<<1|1,mid+1,R,a);
//        pushup(u);
//    }
//}Tree1;
//struct TREE2{
//    const long long Inf=-1000000000000000;
//    struct Point{
//        long long w,lazyadd;
//    }t[(N<<2)+5];
//    void pushup(int u){
//        t[u].w=t[u<<1].w+t[u<<1|1].w;
//    }
//    bool InRange(int l,int r,int L,int R){
//        return (l<=L)&&(R<=r);
//    }
//    bool OutRange(int l,int r,int L,int R){
//        return (l>R)||(r<L);
//    }
//    void maketag(int u,int len,long long lazyadd){
//        t[u].w+=1ll*len*lazyadd;
//        t[u].lazyadd+=lazyadd;
//    }
//    void pushdown(int u,int L,int R){
//        int mid=(L+R)>>1;
//        maketag(u<<1,mid-L+1,t[u].lazyadd);
//        maketag(u<<1|1,R-mid,t[u].lazyadd);
//        t[u].lazyadd=0;
//    }
//    void update(int u,int L,int R,int l,int r,long long lazyadd){
//        if(InRange(l,r,L,R))maketag(u,R-L+1,lazyadd);
//        else if(!OutRange(l,r,L,R)){
//            int mid=(L+R)>>1;
//            pushdown(u,L,R);
//            update(u<<1,L,mid,l,r,lazyadd);
//            update(u<<1|1,mid+1,R,l,r,lazyadd);
//            pushup(u);
//        }
//    }
//    long long query(int u,int L,int R,int l,int r){
//        if(InRange(l,r,L,R))return t[u].w;
//        else if(!OutRange(l,r,L,R)){
//            int mid=(L+R)>>1;
//            pushdown(u,L,R);
//            return query(u<<1,L,mid,l,r)+query(u<<1|1,mid+1,R,l,r);
//        }else return 0;
//    }
//    void build(int u,int L,int R,long long *a){
//        if(L==R){
//            t[u].w=a[L];
//            return;
//        }
//        int mid=(L+R)>>1;
//        build(u<<1,L,mid,a);
//        build(u<<1|1,mid+1,R,a);
//        pushup(u);
//    }
//}Tree2;
//int cid,T,n,q;
//long long b[N+5],z[N+5];
//int main(){
//    // freopen("brave.in","r",stdin);   
//    // freopen("brave.out","w",stdout);
//    ios::sync_with_stdio(0);
//    cin.tie(0);
//    cout.tie(0);
//    cin>>cid>>T;
//    while(T--){
//        int Max=0;
//        cin>>n>>q;
//        for(int i=1;i<=n;++i)cin>>a[i].att,Max=max(Max,a[i].att);
//        for(int i=1;i<=n;++i)z[i]=z[i-1]+a[i].att;
//        for(int i=1;i<=n;++i)b[i]=a[i].att-z[i-1];
//        Tree1.build(1,1,n,b);
//        Tree2.build(1,1,n,z);
//        for(int i=1;i<=n;++i)cin>>a[i].id;
//        //离散化
//        a[1].l=a[n].r=0;
//        for(int i=2;i<=n;++i)a[i].l=a[i].id-a[i-1].id;
//        for(int i=1;i<n;++i)a[i].r=a[i+1].id-a[i].id;
//        for(int i=1;i<=n;++i)cerr<<Tree1.query(1,1,n,i,i)<<' ';
//        cerr<<'\n';
//        for(int i=1;i<=n;++i)cerr<<Tree2.query(1,1,n,i,i)<<' ';
//        cerr<<'\n';
//        //在 l 想要打穿 [l,r] 需要 Tree1.query(l,r).Maxw+Tree2.query(1,l-1);
//        for(int i=1,Att,Id,Time;i<=q;++i){
//            cin>>Att>>Id>>Time;
//            int now=0,l=1,r=n;
//            while(l<=r){//找到最大坐标小于 Id 的怪物
//                int mid=(l+r)>>1;
//                if(a[mid].id<=Id){
//                    now=mid;
//                    l=mid+1;
//                }else r=mid-1;
//            }
//            int L=i,R=i+1;/*左右分别打到哪只怪*/
//            while(Att<=Max){
//                int ans=n+1;
//                int last=now+1,r=now+1;//now 是当前坐标前一个怪
//                while(r<=n){//正着走找到第一个打不过（时间不够）的
//                    int mid=(r+n)>>1;
//                    if(a[mid].id-Id>Time/*时间不够*/||Att<Tree1.query(1,1,n,now+1,mid)+Tree2.query(1,1,n,1,now)/*强度不够*/){
//                        last=r;
//                        r=mid+1;
//                        ans=mid;
//                    }else{
//                        int z=r;
//                        r=(last+r)>>1;
//                        last=z;
//                    }
//                }
//                // cerr<<ans<<'\n';
//                break;
//            }
//            cout<<Att<<'\n';
//        }
//    }
//    return 0;
//}
///*
//ST
//转向次数是不多的
//有 L,R 两个点
//打不过 R
//折返打不过 L
//再次遇上 R：
//- 打不过：提前结束
//- 打得过：攻击假设开始为 y,R 攻击为 x，则开始 x>y，攻击至少翻倍，1e9 大概转弯不超过 35 次
//*/
