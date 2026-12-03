#include <bits/stdc++.h>
using namespace std;
const int N=1e5*5;
const long long maxN=1e18;
long long c,t,n,q,a[N+2],x[N+2],qn,tx[N+2],cf[N+2],txx[N+2];
int efen(long long xx,int l,int r){
    if(l==r)return l;
    int mid=(l+r)>>1;
    if(x[mid]>=xx)return efen(xx,l,mid);
    if(x[mid]<xx)return efen(xx,mid+1,r);
}
int efen1(long long xx,int l,int r){
    if(l==r)return l;
    int mid=(l+r)>>1;
    if(txx[mid]>=xx)return efen(xx,l,mid);
    if(txx[mid]<xx)return efen(xx,mid+1,r);
}
int efen2(long long xx,int l,int r){
    if(l==r)return l;
    int mid=(l+r)>>1;
    if(tx[mid]>=xx)return efen(xx,l,mid);
    if(tx[mid]<xx)return efen(xx,mid+1,r);
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    /*freopen("brave7.ans","r",stdin);
    for(int i=1;i<=100;i++){
        int n;
        cin>>n;
        cout<<n<<' ';
    }
    cout<<endl;*/
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    if(c>=15&&c<=17){
    while(t--){
        cin>>n>>q;
        long long ca=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            cf[i]=cf[i-1]+a[i];
            if(i==1){
                tx[i]=a[i];
                ca=a[i];
                continue;
            }
            if(ca<a[i]){
                tx[i]=max(a[i]-ca,tx[i-1]);
                ca=a[i];
            }else{
                ca+=a[i];
                tx[i]=tx[i-1];
            }
        }
        long long xmax=-maxN,ch=0;
        cin>>x[1];
        ch=x[1];
        for(int i=2;i<=n;i++){
            cin>>x[i];
            txx[i]=x[i]-ch;
            xmax=max(xmax,x[i]);
        }
        while(q--){
            long long b,y,ll,rr,ans=0;
            bool fx=1;
            long long r,tt=0;
            cin>>b>>y>>r;
            if(y>xmax){
                cout<<b<<' ';
                continue;
            }
            tt=ch-y;
            int xf=efen1(r-tt,1,n);
            if(txx[xf]!=r-tt)xf-=1;
            int xff=efen2(b,1,n);
            if(tx[xff]!=b)xff-=1;
            else
            while(1){
                if(xff>=n)break;
                if(tx[xff]==tx[xff+1])xff++;
                else break;
            }
            int zhen=min(xff,xf);
            cout<<cf[zhen]+b<<' ';
        }
        cout<<endl;
    }
    }else while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        long long xmax=-maxN;
        for(int i=1;i<=n;i++){
            cin>>x[i];
            xmax=max(xmax,x[i]);
        }
        while(q--){
            long long b,y,ll,rr,ans=0,lll=-maxN,rrr=-maxN;
            bool fx=1;
            long long r,tt=0;
            cin>>b>>y>>r;
            if(y>xmax){
                cout<<b<<' ';
                continue;
            }
            int id=efen(y,1,n);
            tt+=x[id]-y;
            rr=id,ll=id-1;
            if(tt>r){
                cout<<b<<' ';
                continue;
            }
            while(1){
                if(tt>r)break;
                if(b>=a[id]){
                    b+=a[id];
                    ans++;
                    if(fx==1){
                        if(id>=n){
                            break;
                        }
                        id++;
                        rr=id;
                        tt+=x[id]-x[id-1];
                    }
                    if(fx==0){
                        if(id<=1){
                            break;
                        }
                        id--;
                        ll=id;
                        tt+=x[id+1]-x[id];
                    }
                }else{
                    if(fx==1){
                        if(rrr==id)break;
                        rrr=id;
                        fx=0;
                        tt+=x[id]-x[ll];
                        id=ll;
                    }else{
                        if(lll==id)break;
                        lll=id;
                        fx=1;
                        tt+=x[rr]-x[id];
                        id=rr;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
/*1000000063 1000000063 1000000063 62 126 127 35185549 34657716 17123199 3418863 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647 2147483647*/
/*
1 1
5 1
2 5 1 3 100
-1 0 1  2 3
4 -3 3*/
