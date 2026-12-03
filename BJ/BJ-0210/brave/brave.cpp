//g++ brave.cpp -o brave -O2 -Wall -Wconversion -Wextra -Wshadow
#include <bits/stdc++.h>
#define int long long
#define maxn 500009
using namespace std;

#define pii pair<int,int>
#define pib pair<int,bool>

int a[maxn],x[maxn],n,q;
int sumx[maxn],prex[maxn];
int suma[maxn],prea[maxn];


int tree1[maxn<<2],tree2[maxn<<2];
int ls(int px) {return px<<1;}
int rs(int px) {return px<<1|1;}
void build(int p,int pl,int pr)
{
    if(pl==pr) {tree1[p]=a[pl];tree2[p]=a[pl];return ;}
    int mid=(pl+pr)>>1;
    build(ls(p),pl,mid);
    build(rs(p),mid+1,pr);
    tree1[p]=max(tree1[ls(p)],tree1[rs(p)]);
    tree2[p]=min(tree2[ls(p)],tree2[rs(p)]);
}
pib rsearch(int p,int pl,int pr,int L,int R,int b)
{
// cerr<<"debug rsearch"<<endl;

    int oldb=b;
    b=b+(suma[pl-1]-suma[L-1]);
    if(pl==pr)
    {
        // cerr<<"debug "<<b<<" "<<pl<<" "<<tree1[p]<<" "<<b-(suma[pl-1]-suma[L-1])<<" " <<pl<<" "<<L<<endl;
        if(b>=tree1[p]) return {pl,1};
        else           return {pl,0};
    }
    if(L<=pl&&pr<=R)
    {
        if(tree2[p]>b) return {pl,0};
        if(tree1[p]<=b) return {pr,1};
    }
    int mid=(pl+pr)>>1;
    pib lans={-1,0},rans={-1,0};
    if(L<=mid) lans=rsearch(ls(p),pl,mid,L,R,oldb);    
    if(mid<R)  rans=rsearch(rs(p),mid+1,pr,L,R,oldb);
    // if(lans.second==0&&rans.se) return {mid,0};
    // if(lans.second==1 && rans.second==0) return 

// cerr<<p<<" "<<pl<<" "<<pr<<" "<<mid<<" "<<L<<" "<<R<<" "
// <<lans.first<<" "<<lans.second<<" "<<rans.first<<" " <<rans.second<<endl;

    if(lans.first==-1 && rans.first==-1) return {-1,0};
    if(lans.first==-1)                   return rans;
    if(lans.first!=-1 && lans.second==0)
        return {lans.first,0};
    if(lans.first<mid && lans.second==1) 
        return {lans.first,1};

    if(rans.first==-1||(rans.first!=-1 && rans.second==0))
        return {mid,0};

    return {rans.first,1};
}

pib lsearch(int p,int pl,int pr,int L,int R,int b)
{
    int oldb=b;
    b=b+(suma[pl-1]-suma[L-1]);
    // cerr<<"debug lsearch"<<endl;
    if(pl==pr)
    {
        if(b>=tree1[p]) return {pl,1};
        else           return {pl,0};
    }
    if(L<=pl&&pr<=R)
    {
        if(tree2[p]>b) return {pr,0};
        if(tree1[p]<=b) return {pl,1};
    }
    int mid=(pl+pr)>>1;
    pib lans={-1,0},rans={-1,0};
    if(L<=mid) lans=lsearch(ls(p),pl,mid,L,R,oldb);    
    if(mid<R)  rans=lsearch(rs(p),mid+1,pr,L,R,oldb);
    
    if(lans.first==-1 && rans.first==-1) return {-1,0};
    if(rans.first==-1)                   return lans;
    if(rans.first!=-1 && rans.second==0)
        return {rans.first,0};
    if(mid+1<rans.first && rans.second==1) 
        return {rans.first,1};

    if(lans.first==-1||(lans.first!=-1 && lans.second==0))
        return {mid,0};

    return {lans.first,1};    
}

int searchrm(int xb)
{   

// cerr<<"debug searchrm"<<endl;
    int l=0,r=n+1;
    int mid=(l+r)>>1;
    while(l<=r)
    {
        mid=(l+r)>>1;
        if(xb<x[mid]) r=mid;
        else l=mid+1;
        if(l==r) return l;
    }
    return l;
}   
int searchlm(int xb)
{

// cerr<<"debug searchlm"<<endl;

    int l=0,r=n+1;
    int mid=(l+r)>>1;
    while(l<=r)
    {

// cerr<<"debug searchlm in while "<<l<<" " <<r<<" "<<mid<<endl;
        mid=(l+r+1)>>1;
        if(x[mid]<xb) l=mid;
        else r=mid-1;
        if(l==r) return l;
    }
    return l;
}


int timeoutmonster_r(int y,int l,int r,int tiot)
{

// cerr<<"debug timeoutmonster_r"<<endl;

    int mid=(l+r)>>1;
    while(l<=r)
    {
        mid=(l+r)>>1;
// cerr<<"debug timeoutmonster_r "<<l<<" "<<r<<" "<<mid<<endl;
        if(x[mid]-y>tiot) r=mid;
        else l=mid+1;
        if(l==r) return l; 
    }
    return l;
}


int timeoutmonster_l(int y,int l,int r,int tiot)
{
    int mid=(l+r)>>1;
    while(l<=r)
    {
// cerr<<"debug timeoutmonster_l "<<l<<" "<<r<<" "<<mid<<endl;
        mid=(l+r+1)>>1;
        if(abs(y-x[mid])>tiot) l=mid;
        else r=mid-1;
        if(l==r) return l; 
    }
    return l;
}


void solve()
{
    cin>>n>>q;

    for(int i=0;i<=n+10;i++) a[i]=x[i]=sumx[i]=suma[i]=0;
    for(int i=1;i<=((n+1)<<2);i++) tree1[i]=tree2[i]=0;

    a[0]=1000000000000000000;
    a[n+1]=1000000000000000000;
    x[0]=-1000000000000000000;
    x[n+1]=1000000000000000000;
    for(int i=1;i<=n;i++) cin>>a[i];
    build(1,0,n+1);
    for(int i=1;i<=n;i++) cin>>x[i];
    sumx[0]=x[0];
    for(int i=1;i<=n+1;i++) sumx[i]=sumx[i-1]+x[i];
    for(int i=n+1;i>=0;i--) prex[i]=prex[i+1]+x[i];
    suma[0]=a[0];
    for(int i=1;i<=n+1;i++) suma[i]=suma[i-1]+a[i];
    for(int i=n+1;i>=0;i--) prea[i]=prea[i+1]+a[i];

// for(int i=1;i<=n*2;i++) cout<<tree1[i]<<" "<<endl;


// cerr<<"debug solve init"<<endl;

    while(q--)
    {
        int b,y,ti;
        cin>>b>>y>>ti;
// cerr<<"debug solve q init"<<endl;

        int rightfirstmonster=searchrm(y);
        int leftfirstmonster=searchlm(y);

        pib tmp1=rsearch(1,0,n+1,rightfirstmonster,n+1,b);
        pib tmp2=lsearch(1,0,n+1,0,leftfirstmonster,b);
        // swap(tmp1,tmp2);
        int rightcantkillmonster=tmp1.first+(tmp1.second==0?0:1);//debug pib done
        int leftcantkillmonster=tmp2.first+(tmp2.second==0?0:-1);//debug pib done     
        
// cerr<<"debug1 "<<leftfirstmonster<<" "<<rightfirstmonster<<endl;
// cerr<<"debug2 "<<leftcantkillmonster<<" "<<tmp1.first<<endl;       
// cerr<<"debug solve q calc"<<endl;        

        if(x[rightcantkillmonster]-y>ti)
        {
            int sumr=timeoutmonster_r(y,rightfirstmonster,n+1,ti)-1;
            cout<<suma[sumr]-suma[rightfirstmonster-1]+b<<" ";
// cerr<<endl<<"test1 "<<sumr<<" "<<rightfirstmonster<<" "<<suma[sumr]<<" "<<suma[rightfirstmonster-1]<<endl;
        }
        else
        {
            int ans=0;
            int sumr=rightcantkillmonster;
            ti-=abs(y-x[rightcantkillmonster]);
            if(sumr!=rightfirstmonster) ans+=suma[sumr-1]-suma[rightfirstmonster-1];
            int suml;
            if(x[rightcantkillmonster]-x[leftcantkillmonster]>ti) suml=timeoutmonster_l(x[rightcantkillmonster],0,rightcantkillmonster,ti);
            else suml=leftcantkillmonster+1;
            suml;
            ans+=suma[leftfirstmonster]-suma[suml-1];
            cout<<ans+b<<" ";
// cerr<<endl<<"test2 "<<suml<<" "<<leftfirstmonster<<" "<<rightfirstmonster<<" "<<sumr
// <<" "<<endl;            
        }
// cerr<<"debug solve q out"<<endl;    

    }
}

signed main()
{
    freopen("brave","r",stdin);
    freopen("brave","w",stdout);
    int c,t=1;
    cin>>c>>t;
    while(t--)
    {
        solve();
        cout<<endl;
    }
    return 0;
}