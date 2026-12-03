#include<bits/stdc++.h>
#define gc getchar
#define pc putchar 
#define mp make_pair
#define fir first
#define sec second
#define pb push_back
#define pck pc(' ')
#define pcn pc('\n')
#define wT while(T--)
#define lc(p) (p<<1)
#define rc(p) (p<<1|1)
#define int long long

using namespace std;

int read(){
    int x=0,f=1;
    char ch=gc();
    while(!isdigit(ch) && ch!='-')ch=gc();
    if(ch=='-'){
        f=-1;
        ch=gc();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=gc();
    }
    return x*f;
}

void print(int x){
    if(x<0){
        pc('-');
        x=-x;
    }
    if(x<10){
        pc(x^48);
        return;
    }
    print(x/10);
    pc((x%10)^48);
}

void fileio_AutumnQ(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","r",stdin);
}

int a[500500];
int x[500500];
int xpre[500500];
int Spre[500500];
struct Seg{
    int l,r;
    int mn;
}t[500500<<2];

void pu(int p){
    t[p].mn=max(t[p<<1].mn,t[p<<1|1].mn);
}
void build(int p,int l,int r){
    //cout<<"b"<<' '<<p<<' '<<l<<' '<<r<<endl;
    t[p].l=l,t[p].r=r;
    if(t[p].l==t[p].r){
        t[p].mn=a[l]-Spre[l-1];
        return;
    }
    int mid=(l+r)>>1;
    build(p<<1,l,mid);
    build(p<<1|1,mid+1,r);
    pu(p);
}

int query(int p,int l,int r){
    //cout<<"q"<<' '<<p<<' '<<l<<' '<<r<<endl;
    if(l<=t[p].l && t[p].r<=r)return t[p].mn;
    int mid=(t[p].l+t[p].r)>>1;
    if(l>mid)return query(rc(p),l,r);
    else if(r<=mid)return query(lc(p),l,r);
    else return max(query(rc(p),l,r),query(lc(p),l,r));
}

signed main(){
    fileio_AutumnQ();
    int testid=read();
    int T=read();
    if(testid<=14){
        wT{
            int n=read(),q=read();
            for(int i=1;i<=n;i++)a[i]=read();
            for(int i=1;i<=n;i++)x[i]=read();
            for(int _=1;_<=q;_++){
                int atk=read(),pos=read(),tim=read();
                int L=lower_bound(x+1,x+1+n,pos)-x-1;
                int R=L+1;
                bool las_lose=0;
                int towar=1;
                int tim_rem=tim;
                while(tim_rem){
                    //cout<<pos<<' '<<L<<' '<<R<<' '<<towar<<' '<<atk<<' '<<tim_rem<<endl;
                    if(towar==1 && R>n)break;
                    if(towar==0 && L<1)break;
                    int tonxt=0;
                    if(towar==1)tonxt=x[R]-pos;
                    else tonxt=pos-x[L];
                    if(tim_rem<tonxt)break;
                    tim_rem-=tonxt;
                    if(towar==1){
                        pos=x[R];
                        if(atk>=a[R])atk+=a[R],R++,las_lose=0;
                        else{
                            if(las_lose)break;
                            else las_lose=1;
                            towar=0;
                        }
                    }else{
                        pos=x[L];
                        if(atk>=a[L])atk+=a[L],L--,las_lose=0;
                        else{
                            if(las_lose)break;
                            else las_lose=1;
                            towar=1;
                        }
                    }
                }   
                print(atk);
                if(_!=q)pck; 
            }
            pcn;
        }
    }else if(testid>=15 && testid<=17){
        wT{
            int n=read(),q=read();
            Spre[0]=0;
            for(int i=1;i<=n;i++)a[i]=read(),Spre[i]=Spre[i-1]+a[i];
            for(int i=1;i<=n;i++)x[i]=read();
            build(1,1,n);
            for(int _=1;_<=q;_++){
                int atk=read(),pos=read(),tim=read();
                int L=lower_bound(x+1,x+1+n,pos)-x-1;
                int R=L+1;
                int posl=L;
                int tow=1;
                int tim_rem=tim;
                while(tim_rem){
                    if(tow==1){
                        int lft=R,rgt=n,ans=R-1;
                        while(lft<=rgt){
                            int mid=(lft+rgt)>>1;
                            if(query(1,R,mid)<=atk)lft=mid+1,ans=mid;
                            else rgt=mid-1;
                        }
                        //cout<<"CAN ATK TO:"<<ans<<endl;
                        if(ans==R-1)break;
                        if(x[ans]-pos>tim_rem){
                            int LLL=1,RRR=n,ANS1=0;
                            while(LLL<=RRR){
                                int MMM=(LLL+RRR)>>1;
                                if(x[MMM]-pos<=tim)ANS1=MMM,LLL=MMM+1;
                                else RRR=MMM-1;
                            }
                            atk+=Spre[ANS1];
                            break;
                        }else{atk+=Spre[ans]-Spre[posl],tim_rem-=x[ans]-pos,pos=x[ans];break;}
                        
                        if(ans==n)break;
                    }else{
                        break;
                    }
                }
                print(atk);
                if(_!=q)pck;
                
            }
            pcn;
        }
    }

    return 0;
}

/*
AutumnQ(luogu uid=1038710)

Last Dance.

chennie,Cubber,aaa_pig????(i'm not sure),chenmohan,xuanxuanni,offoff,Sving1024,placeholder bless me!
STO TheSky233,LXGOD,SNRJ,rym Orz

09:33 mistake the meaning,have to write again,now 36 pts.

Why??? I can't do this.
*/