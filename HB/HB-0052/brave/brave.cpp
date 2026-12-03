#include <iostream>
#include <algorithm>
#define int long long
#define lc(t) t*2
#define rc(t) t*2+1
#define mid (x+y)/2 
using namespace std;
const int N=2e6+5,MX=1e9+1;
int x[N],a[N],n,q,s[N];
struct TRR
{
    int v[N];
    void build(int x,int y,int t)
    {
        v[t]=::a[x];
        if(x==y)return ;
        build(x,mid,lc(t));
        build(mid+1,y,rc(t));
        v[t]=max(v[lc(t)],v[rc(t)]);
    }
    int askl(int x,int y,int t,int l,int flag,int F)
    {
        if(flag)
        {
            if(v[t]<=F)return x;
            if(x==y)return x+1;
            int owo=askl(mid+1,y,rc(t),l,flag,F);
        //cerr<<x<<" "<<y<<" "<<flag<<" "<<owo<<'\n';
            if(owo==mid+1)owo=askl(x,mid,lc(t),l,flag,F);
            return owo;
        }
        if(x==y)return x;
        if(l<=mid)return askl(x,mid,lc(t),l,flag,F);
        int owo=askl(mid+1,y,rc(t),l,flag,F);
        if(owo==mid+1)return askl(x,mid,lc(t),l,1,F);
        return owo;
    }
    int askr(int x,int y,int t,int l,int flag,int F)
    {
        if(flag)
        {
            if(v[t]<=F)return y;
            if(x==y)return x-1;
            int owo=askr(x,mid,lc(t),l,flag,F);
            if(owo==mid)owo=askr(mid+1,y,rc(t),l,flag,F);
            return owo;
        }
        if(x==y)return x;
        if(l>mid)return askr(mid+1,y,rc(t),l,flag,F);
        int owo=askr(x,mid,lc(t),l,flag,F);
        if(owo==mid)owo=askr(mid+1,y,rc(t),l,1,F);
        return owo;
    }
}Tr;
int CNT=0;
int  solve(int A,int X,int TT)
{
    int p=upper_bound(x+1,x+1+n,X)-x;
    TT-=x[p]-X;
    int FLAG=0;//0->    <-1
    if(TT<0)return A;
    int cnt=0,VA=A;
   //if(CNT==281) cerr<<"calc"<<" "<<p<<'\n';
    if(p==n+1)return A;
    int ANS=A;
    int pl=MX,pr=0;
    while(1&&TT>=0)
    {//
      // if(CNT==281) cerr<<p<<" "<<A<<" "<<TT<<" "<<cnt<<'\n';
        if(FLAG)
        {
             if(a[p]>A)
            {
                if(TT==0)break;
                if(pl==p)cnt++;
                pl=min(pl,p);
                FLAG^=1;
                int R1=Tr.askr(1,n,1,p,0,A)+1,R2=upper_bound(x+1,x+1+n,TT+x[p])-x-1;
                int R=min(R1,R2);
             //   cerr<<"R"<<R1<<" "<<R2<<'\n';
                if(p==R)break;
                //A=s[R2-1]-s[R1]+VA;
                A=s[R-1]-s[p]+VA;
                //cerr<<"R"<<p<<" "<<R<<'\n';s
                TT-=x[R]-x[p];
                p=R;
            }
            else
            {
                A+=a[p];
                ANS=max(ANS,A);
                //p--;
                int L1=Tr.askl(1,n,1,p,0,A)-1,L2=lower_bound(x+1,x+1+n,x[p]-TT)-x;//daihui qu  max
                int LL=max(L1,L2);
                if(LL==p)
                {
                    break;
                    //cerr<<"WA";
                }
                //cerr<<"L"<<L1<<" "<<L2<<'\n';
                TT-=x[p]-x[LL];
                A+=s[p-1]-s[LL];
                p=LL;

                cnt=0;
                /*
                TT-=x[p]-x[p-1];
                p--;
                cerr<<"?";*/
            }
        }
        else
        {
            
            if(a[p]>A)
            {
                if(TT==0)break;
                if(pr==p)cnt++;
                pr=max(pr,p);
                FLAG^=1;
                int L1=Tr.askl(1,n,1,p,0,A)-1,L2=lower_bound(x+1,x+1+n,x[p]-TT)-x;//daihui qu  max
                int LL=max(L1,L2);
                if(LL==p)break;
                //cerr<<"L"<<L1<<" "<<L2<<'\n';
                TT-=x[p]-x[LL];
                A=s[p-1]-s[LL]+VA;
                p=LL;
            }
            else
            {
                A+=a[p];
                ANS=max(ANS,A);
                int R1=Tr.askr(1,n,1,p,0,A)+1,R2=upper_bound(x+1,x+1+n,TT+x[p])-x-1;
                int R=min(R1,R2);
             //   cerr<<"R"<<R1<<" "<<R2<<'\n';
                if(p==R)
                {
                    break;
                    //cerr<<"WA";
                }
                //A=s[R2-1]-s[R1]+VA;
                A+=s[R-1]-s[p];
                //cerr<<"R"<<p<<" "<<R<<'\n';s
                TT-=x[R]-x[p];
                p=R;
                cnt=0;
                

                /*cnt=0;
                TT-=x[p+1]-x[p];
                p++;
                cerr<<"?";*/
            }
        }
        ANS=max(ANS,A);
        if(p==0)break;
        if(cnt==2)break;
        if(p==n+1)break;
    }
  //  cerr<<p<<'\n';
    return ANS;
}
int c,T;
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        //cerr<<T<<'\n';
        CNT++;
        scanf("%lld%lld",&n,&q);
        //cerr<<n<<'\n';
        s[n+1]=0;
        s[0]=0;
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
            s[i]=s[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
        Tr.build(1,n,1);
        int awa=0;
        while(q--)
        {
            int A,X,TT; 
            scanf("%lld%lld%lld",&A,&X,&TT);
            //cerr<<q<<'\n';
            int ans=solve(A,X,TT);
            printf("%lld ",ans);
            awa++;
            //if(awa==5)break;
          /*  if(CNT==34667)
            {
                cerr<<n<<" "<<q<<'\n';
                for(int k=1;k<=n;k++)cerr<<a[k]<<" ";
                cerr<<'\n';
                for(int k=1;k<=n;k++)cerr<<x[k]<<" ";
                cerr<<'\n';         
                cerr<<A<<" "<<X<<" "<<TT<<'\n';   
                //return 0;
            }*/
            //return 0;
        }
       // return 0;
        printf("\n");
    }
    return 0;
}