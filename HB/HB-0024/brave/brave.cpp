#include<bits/stdc++.h>
#define int long long 
using namespace std;
constexpr int X=5e5+5;

namespace solve
{

    int N,Q,a[X],x[X],s[X];
    int B[X],Y[X],Rg[X],tB[X];
    vector<int> jump[X];

    bool vis[X];

    int s1[X],s2[X],top1,top2;
    int tmp1[X],tmp2[X];
    int r1[X],r2[X];

    int L[X],R[X];

    int t[X];

    #define lowbit(x) ((x)&-(x))

    inline void clear1()
    {
        for(int i=0;i<=top1;i++) t[i]=N+1;
    }
    inline void add1(int p,int x)
    {
        while(p<=top1) t[p]=min(t[p],x), p+=lowbit(p);
    }
    inline int ask1(int p)
    {
        int res=N+1;
        while(p) res=min(res,t[p]), p-=lowbit(p);
        return res;
    }
    inline void clear2()
    {
        for(int i=0;i<=top2;i++) t[i]=0;
    }
    inline void add2(int p,int x)
    {
        while(p<=top2) t[p]=max(t[p],x), p+=lowbit(p);
    }
    inline int ask2(int p)
    {
        int res=0;
        while(p) res=max(res,t[p]), p-=lowbit(p);
        return res;
    }

    struct Qr
    {
        int v,pos,id;
        inline Qr() {}
        inline Qr(int a,int b,int c):
            v(a), pos(b), id(c) {}
        inline bool operator< (const Qr &a) const
        {
            return pos<a.pos;
        }
        inline bool operator> (const Qr &a) const
        {
            return pos>a.pos;
        }
    }
    q[X]; int qtop;

    void solve()
    {
        for(int i=0;i<=N+1;i++) a[i]=x[i]=s[i]=s1[i]=s2[i]=tmp1[i]=tmp2[i]=r1[i]=r2[i]=0;
        for(int i=0;i<=Q+1;i++) B[i]=Y[i]=Rg[i]=tB[i]=vis[i]=L[i]=R[i]=0, vector<int>().swap(jump[i]);

        top1=top2=0;

        cin>>N>>Q;
        for(int i=1;i<=N;i++) cin>>a[i];
        for(int i=1;i<=N;i++) cin>>x[i];
        for(int i=1;i<=Q;i++) cin>>B[i]>>Y[i]>>Rg[i], tB[i]=B[i];
        x[0]=-1e9-1; x[N+1]=1e9+1;

        for(int i=1;i<=N;i++) s[i]=s[i-1]+a[i];

        for(int i=1;i<=N;i++) s1[i]=a[i]-s[i-1], tmp1[i]=s1[i];

        sort(tmp1+1,tmp1+N+1,greater<int>());
        top1=unique(tmp1+1,tmp1+N+1)-tmp1-1;

        for(int i=1;i<=N;i++) r1[i]=lower_bound(tmp1+1,tmp1+top1+1,s1[i],greater<int>())-tmp1;

        
        for(int i=1;i<=N;i++) s2[i]=a[i]+s[i], tmp2[i]=s2[i];

        sort(tmp2+1,tmp2+N+1,greater<int>());
        top2=unique(tmp2+1,tmp2+N+1)-tmp2-1;

        for(int i=1;i<=N;i++) r2[i]=lower_bound(tmp2+1,tmp2+top2+1,s2[i],greater<int>())-tmp2;

        for(int i=1;i<=Q;i++) R[i]=lower_bound(x+1,x+N+1,Y[i])-x, L[i]=R[i]-1;

        for(int _=1;_<=25;_++){

            qtop=0;

            clear1();

            for(int i=1;i<=Q;i++){
                if(R[i]==N+1){
                    vis[i]=1;
                } 
                if(!vis[i]) q[++qtop]={B[i],R[i],i};
            } 
            sort(q+1,q+qtop+1,greater<Qr>());

            for(int i=1,j=N+1;i<=qtop;i++){
                while(j>q[i].pos){
                    j--;
                    add1(r1[j],j);
                }
                int qpos=lower_bound(tmp1+1,tmp1+top1+1,q[i].v-s[q[i].pos-1],greater<int>())-tmp1-1;
                int res=ask1(qpos);
                jump[q[i].id].push_back(res); R[q[i].id]=res;
                B[q[i].id]+=s[res-1]-s[q[i].pos-1];
                if(R[q[i].id]==N+1) vis[q[i].id]=1;
            }

            qtop=0;

            clear2();

            for(int i=1;i<=Q;i++){
                if(L[i]==0){
                    vis[i]=1;
                } 
                if(!vis[i]) q[++qtop]={B[i],L[i],i};
            } 
            sort(q+1,q+qtop+1);

            for(int i=1,j=0;i<=qtop;i++){
                while(j<q[i].pos){
                    j++;
                    add2(r2[j],j);
                }
                int qpos=lower_bound(tmp2+1,tmp2+top2+1,q[i].v+s[q[i].pos],greater<int>())-tmp2-1;
                int res=ask2(qpos);
                jump[q[i].id].push_back(res); L[q[i].id]=res;
                B[q[i].id]+=s[q[i].pos]-s[res];
                if(L[q[i].id]==0) vis[q[i].id]=1;
            }

        }

        for(int i=1;i<=Q;i++){

            int SZ=jump[i].size();

            int r=lower_bound(x+1,x+N+1,Y[i])-x, l=r-1;

            Rg[i]+=Y[i]-x[l];

            for(int j=0;j<SZ;j++){
                if(j%2==0){
                    Rg[i]-=x[r]-x[l];
                    if(Rg[i]<0) break;
                    if(jump[i][j]==r){
                        continue;
                    }
                    if(x[jump[i][j]]-x[r]<=Rg[i]){
                        Rg[i]-=x[jump[i][j]]-x[r];
                        tB[i]+=s[jump[i][j]-1]-s[r-1];
                        r=jump[i][j];
                    }
                    else{
                        int pos=upper_bound(x+r,x+jump[i][j],Rg[i]+x[r])-x-1;
                        tB[i]+=s[pos]-s[r-1];
                        break;
                    }
                    if(r==N+1) break;
                }
                else{                    
                    Rg[i]-=x[r]-x[l];
                    if(Rg[i]<0) break;
                    if(jump[i][j]==l) continue;
                    if(x[l]-x[jump[i][j]]<=Rg[i]){
                        Rg[i]-=x[l]-x[jump[i][j]];
                        tB[i]+=s[l]-s[jump[i][j]];
                        l=jump[i][j];
                    }
                    else{
                        int pos=lower_bound(x+jump[i][j]+1,x+l+1,x[l]-Rg[i])-x;
                        tB[i]+=s[l]-s[pos-1];
                        break;
                    }
                    if(l==0) break;
                }
            }
        }

        for(int i=1;i<=Q;i++) cout<<tB[i]<<' ';
        cout<<'\n';
    }
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    int c,t; cin>>c>>t;
    while(t--) solve::solve();
}