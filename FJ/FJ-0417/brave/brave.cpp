#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e6+100,w0=2000000000000000ll;
ll cid,t,n,q,a[N],sum[N],X[N],ans[N];

int id[N];
inline bool cmp0(int x,int y){return a[x]<a[y];}

inline void chmin(int &x,int y){x=min(x,y);}
inline void chmax(int &x,int y){x=max(x,y);}
inline void chmin(ll &x,ll y){x=min(x,y);}
inline void chmax(ll &x,ll y){x=max(x,y);}

// struct ques{ll w,now,tim,pl,id;}b[N]; int tot0;
// inline bool cmp1(ques x,ques y){return x.w<y.w;}

// int len[N],p[N][60],P[N],fl[N],fr[N];
// int flag0[N];

// int ljum[N],rjum[N],stk[N],top;
// vector<int> L[N],R[N];



// int yyz(int x,int op){return op*(n+3)+x;}
// int dsu[N];
// int find(int x){if(dsu[x]==x)return x;return dsu[x]=find(dsu[x]);}
// void merge(int x,int y){dsu[x]=find(dsu[y]);}

// struct edge{int x1,x2;ll lim;}E[N]; int tot1;
// inline bool cmp2(edge x,edge y){return x.lim<y.lim;}

ll tree0[N*4],tree1[N*4];
#define lc k<<1
#define rc k<<1|1
#define ls lc,l,mid
#define rs rc,mid+1,r
void pre(int k,int l,int r){
    if(l==r){
        tree0[k]=a[l]-sum[l-1];
        tree1[k]=a[l]+sum[l];
        return ;}
    int mid=l+r>>1;
    pre(ls),pre(rs);
    tree0[k]=max(tree0[lc],tree0[rc]);
    tree1[k]=max(tree1[lc],tree1[rc]);}
int query0(int k,int l,int r,int x,ll d){
    if(tree0[k]<=d) return -1;
    if(l==r) return l;
    int mid=l+r>>1;
    if(x<=mid){
        int res=query0(ls,x,d);
        if(res!=-1) return res;
        return query0(rs,x,d);}
    return query0(rs,x,d);}
int query1(int k,int l,int r,int x,ll d){
    if(tree1[k]<=d) return -1;
    if(l==r) return l;
    int mid=l+r>>1;
    if(mid<x){
        int res=query1(rs,x,d);
        if(res!=-1) return res;
        return query1(ls,x,d);}
    return query1(ls,x,d);}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&cid,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
        for(ll i=1;i<=n;i++) scanf("%lld",&X[i]);

        a[0]= w0+1,a[n+1]=w0,a[n+2]=w0+2;
        X[0]=-w0-1,X[n+1]=w0,X[n+2]=w0+2;

        //      warn::  edge no wall
        for(ll i=1;i<=n+2;i++) sum[i]=sum[i-1]+a[i];

        pre(1,0,n+2);

        // for(ll i=0;i<=n+2;i++) printf("(%lld %lld)\n",i,a[i]+sum[i]);
        for(ll i=1,w,x,tim,pnxt,pfail,u,nxt,p0,pl,pr;i<=q;i++){
            scanf("%lld%lld%lld",&w,&x,&tim);

            pnxt=lower_bound(X+1,X+n+1,x)-X;

            if(pnxt>n){ans[i]=w;continue;}

            pfail=query0(1,0,n+2,pnxt,w-sum[pnxt-1]);

            if(X[pfail]-x>tim){
                pfail=upper_bound(X+1,X+n+1,x+tim)-X-1;
                ans[i]=w+(sum[pfail]-sum[pnxt-1]);
                continue;}
            // printf(":::%lld %lld %lld %lld\n",i,tim,pnxt,pfail);
            
            u=pfail,pl=pnxt,pr=pfail-1;

            tim-=(X[pfail]-x);

            for(ll o=0;o<=60;o++){
                if((o&1)==0){       //      go left
                    nxt=query1(1,0,n+2,pl-1,w+sum[pr]);
                    // printf("%lld left %lld %lld %lld\n",i,pl,w+sum[pr],nxt);
                    if(abs(X[u]-X[nxt])>tim){
                        p0=lower_bound(X+0,X+(n+2)+1,X[u]-tim)-X;
                        chmin(pl,p0);
                        break;
                    }
                    tim-=abs(X[u]-X[nxt]);
                    u=nxt; chmin(pl,u+1);
                }
                else{               //      go right
                    nxt=query0(1,0,n+2,pr+1,w-sum[pl-1]);
                    if(abs(X[u]-X[nxt])>tim){
                        p0=upper_bound(X+0,X+(n+2)+1,X[u]+tim)-X-1;
                        chmax(pr,p0);
                        break;
                    }
                    tim-=abs(X[u]-X[nxt]);
                    u=nxt; chmax(pr,u-1);
                }
                if(u<=0) break;
                if(u>=n+1) break;
            }
            
            ans[i]=w+sum[pr]-sum[pl-1];
        }

        for(ll i=1;i<=q;i++) printf("%lld ",ans[i]); printf("\n");

        // for(ll i=0;i<=n+2;i++) id[i]=i;
        // sort(id,id+(n+2)+1,cmp0);

        // for(ll i=0;i<=(n+3)*2;i++) dsu[i]=i;

        // // for(ll i=0;i<=n+2;i++) lpar[i]=rpar[i]=-1;

        // top=0;
        // for(ll i=0;i<=n+2;i++){
        //     while(top&&(a[stk[top]]<=a[i])) top--;
        //     if(top) R[stk[top]].push_back(i),ljum[i]=stk[top];
        //     stk[++top]=i;}

        // top=0;
        // for(ll i=n+2;i>=0;i--){
        //     while(top&&(a[stk[top]]<=a[i])) top--;
        //     if(top) L[stk[top]].push_back(i),rjum[i]=stk[top];
        //     stk[++top]=i;}
        
        // tot0=0; pre(1,0,n+2);

        // // for(ll i=0;i<=n+2;i++)  printf("(%lld %lld)\n",i,a[i]-sum[i-1]);

        // for(ll i=1,w,x,tim,pnxt,pfail;i<=q;i++){
            
        //     // for(ll j=0;j<=12;j++) printf("{%lld %lld}\n",j,tree[j]);
        //     scanf("%lld%lld%lld",&w,&x,&tim);
        //     pnxt=lower_bound(X+1,X+n+1,x)-X;

        //     flag0[i]=len[i]=0;
        //     if(pnxt>n){ans[i]=w;flag0[i]=1;continue;}

        //     // printf("Q %lld %lld %lld\n",i,pnxt,w-sum[pnxt-1]);
        //     pfail=query(1,0,n+2,pnxt,w-sum[pnxt-1]);

        //     if(X[pfail]-x>tim){
        //         pfail=upper_bound(X+1,X+n+1,x+tim)-X-1;
        //         ans[i]=w+(sum[pfail]-sum[pnxt-1]);
        //         flag0[i]=1;continue;}
        //     // printf(":::%lld %lld %lld %lld\n",i,tim,pnxt,pfail);
            
        //     b[++tot0]=ques{w,pfail,tim-(X[pfail]-x),pnxt,i};

        // }
        // sort(b+1,b+tot0+1,cmp1);

        // tot1=0;
        // for(int i=0;i<=n+2;i++){
        //     for(int to:L[i])
        //         E[++tot1]=edge{yyz(to,1),yyz(i,1),a[i]-sum[i-1]+sum[to]};
        //     for(int to:R[i])
        //         E[++tot1]=edge{yyz(to,0),yyz(i,0),a[i]+sum[i]-sum[to-1]};
        // }
        // sort(E+1,E+tot1+1,cmp2);

        // for(ll i=1,to=1,u,pl,pr,tim,p0,p1,p2;i<=tot0;i++){
        //     while((to<=tot0)&&(E[to].lim<=b[i].w)){
        //         merge(E[to].x1,E[to].x2);
        //         to++;}
        //      u=b[i].now;
        //     pl=b[i].pl;
        //     pr=u-1;
        //     tim=b[i].tim;
        //     for(ll o=0,nxt;o<=60;o++){
        //         if((o&1)==0){       //      go left
        //             nxt=ljum[find(yyz(u,0))%(n+3)];
        //             if(abs(X[u]-X[nxt])>tim){
        //                 p0=lower_bound(X+0,X+(n+2)+1,X[u]-tim)-X;
        //                 chmin(pl,p0);
        //                 break;
        //             }
        //             tim-=abs(X[u]-X[nxt]);
        //             u=nxt; chmin(pl,u+1);
        //         }
        //         else{               //      go right
        //             nxt=rjum[find(yyz(u,1))%(n+3)];
        //             if(abs(X[u]-X[nxt])>tim){
        //                 p0=upper_bound(X+0,X+(n+2)+1,X[u]+tim)-X-1;
        //                 chmax(pr,p0);
        //                 break;
        //             }
        //             tim-=abs(X[u]-X[nxt]);
        //             u=nxt; chmax(pr,u-1);
        //         }
        //         if(u<=0) break;
        //         if(u>=n+1) break;
        //     }
        //     // printf("::%lld %lld nowpos %lld nowtim %lld pl %lld:: %lld %lld\n",b[i].id,b[i].w,b[i].now,b[i].tim,b[i].pl,pl,pr);
        //     ans[b[i].id]=b[i].w+sum[pr]-sum[pl-1];
        // }

        // for(ll i=1;i<=q;i++) printf("%lld ",ans[i]); printf("\n");

        // for(ll i=0;i<=n+2;i++){
        //     L[i].clear(),R[i].clear();
        //     ljum[i]=rjum[i]=0;
        // }
    }
    return 0;
}


/*

cd brave
g++ brave.cpp -o brave.exe -std=c++14 -O2 -static
./brave.exe
1 2
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000


N,Q ~ 6e5

cd brave
g++ brave.cpp -o brave.exe -std=c++14 -O2 -static
./brave.exe < brave1.in > brave1.out
./brave.exe < brave2.in > brave2.out
./brave.exe < brave3.in > brave3.out
./brave.exe < brave4.in > brave4.out
./brave.exe < brave5.in > brave5.out
./brave.exe < brave6.in > brave6.out
./brave.exe < brave7.in > brave7.out
./brave.exe < brave8.in > brave8.out
./brave.exe < brave9.in > brave9.out
./brave.exe < brave10.in > brave10.out
diff brave1.out brave1.ans -w
diff brave2.out brave2.ans -w
diff brave3.out brave3.ans -w
diff brave4.out brave4.ans -w
diff brave5.out brave5.ans -w
diff brave6.out brave6.ans -w
diff brave7.out brave7.ans -w
diff brave8.out brave8.ans -w
diff brave9.out brave9.ans -w
diff brave10.out brave10.ans -w

./brave.exe < brave1.in
./brave.exe


cd ..

*/



