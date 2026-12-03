#include <bits/stdc++.h>
using namespace std;

using ll = long long;

namespace LUCKY{

#define int long long
#define For(i,a,b) for(int i=(a);i<=(b);++i)
#define Rof(i,a,b) for(int i=(a);i>=(b);--i)
constexpr int N=5e5+5;

int n,q;
int a[N],p[N];

void OvO(){
    cin>>n>>q;
    For(i,1,n) cin>>a[i];
    For(i,1,n) cin>>p[i];
    For(i,1,q){
        int b,y,t;
        cin>>b>>y>>t;
        int l=upper_bound(p+1,p+1+n,y)-p-1;
        int r=lower_bound(p+1,p+1+n,y)-p;
        int l0,r0;
        t-=abs(p[r]-y),y=p[r];
        // cerr<<"start: "<<l<<' '<<r<<endl;
        while(t>=0){
            l0=l,r0=r;
            while(r<=n&&a[r]<=b&&abs(p[r]-y)<=t){
                b+=a[r];
                t-=abs(p[r]-y);
                y=p[r];
                ++r;
            } if(r>n) break;
            while(l>=1&&a[l]<=b&&abs(y-p[l])<=t){
                b+=a[l];
                t-=abs(p[l]-y);
                y=p[l];
                --l;
            } if(l<1) break;
            if(l0==l&&r0==r) break;
            // cerr<<"player: "<<l<<' '<<r<<' '<<b<<' '<<y<<' '<<t<<endl;
        } // cerr<<"Ans: "<<endl;
        cout<<b<<" "; // cerr<<endl;
    } cout<<endl;
}

int Sum[N],d[N];
void OvO2(){
    int D=0;
    cin>>n>>q;
    For(i,1,n) cin>>a[i];
    For(i,1,n) cin>>p[i];
    D=p[1];
    For(i,1,n) p[i]-=D;
    For(i,1,n) Sum[i]=Sum[i-1]+a[i];
    For(i,1,n) d[i]=a[i]-Sum[i-1];
    For(i,1,n) d[i]=max(d[i],d[i-1]);
    For(i,1,q){
        int b,y,t;
        cin>>b>>y>>t;
        y-=D;
        t-=abs(p[1]-y),y=p[1];
        int r=upper_bound(p+1,p+1+n,t)-p-1;
        int res=upper_bound(d+1,d+1+n,b)-d-1;
        int now=min(r,res);
        cout<<Sum[now]+b<<" ";
    } cout<<endl;
}

int st[N][22],LOG[N];
int Getmax(int l,int r){
    if(l>r) swap(l,r);
    int k=LOG[r-l+1];
    return max(st[l][k],st[r-(1ll<<k)+1][k]);
}

void OvO3(){
    cin>>n>>q;
    For(i,1,n) cin>>a[i];
    For(i,1,n) cin>>p[i];
    For(i,1,n) Sum[i]=Sum[i-1]+a[i];
    For(i,1,n) st[i][0]=a[i];
    For(j,1,20) for(int i=1;i+(1ll<<j)-1<=n;++i)
        st[i][j]=max(st[i][j-1],st[i+(1ll<<(j-1))][j-1]);
    LOG[0]=0,LOG[1]=0,LOG[2]=1;
    For(i,1,n) LOG[i]=LOG[i/2]+1;
    // cerr<<"Getmax 4 6: "<<Getmax(4,6)<<endl;
    // For(j,0,3) For(i,1,n) cerr<<"st: "<<i<<' '<<j<<' '<<st[i][j]<<endl;
    For(i,1,q){
        int b,y,t;
        cin>>b>>y>>t;
        int l=upper_bound(p+1,p+1+n,y)-p-1;
        int r=lower_bound(p+1,p+1+n,y)-p;
        int l0,r0,L,R,res;
        t-=abs(p[r]-y),y=r;
        while(t>=0){
            l0=l,r0=r;

            if(r>n) break;
            L=r,R=n,res=r;
            while(L<=R){
                int mid=(L+R)>>1;
                if(abs(p[mid]-p[y])<=t&&Getmax(r,mid)<=b)
                    L=mid+1,res=mid;
                else R=mid-1;
            } 
            // cerr<<"Getmax: "<<Getmax(r,res)<<endl;
            // cerr<<"binary: "<<l<<' '<<r<<' '<<b<<' '<<y<<' '<<t<<" : "<<res<<endl;
            if(abs(p[res]-p[y])<=t&&Getmax(r,res)<=b){
                t-=abs(p[res]-p[y]);
                b+=Sum[res]-Sum[r-1];
                r=res+1; y=res;
            }
            // cerr<<"bin now: "<<l<<' '<<r<<' '<<b<<' '<<y<<' '<<t<<" : "<<res<<endl;


            while(r<=n&&a[r]<=b&&abs(p[r]-p[y])<=t){
                b+=a[r];
                t-=abs(p[r]-p[y]);
                y=r;
                ++r;
            } // cerr<<"Goright: "<<l<<' '<<r<<' '<<b<<' '<<y<<' '<<t<<endl;
            if(r>n||t==0) break;

            if(l<1) break;
            L=1,R=l,res=l;
            while(L<=R){
                int mid=(L+R)>>1;
                if(abs(p[y]-p[mid])<=t&&Getmax(mid,l)<=b)
                    R=mid-1,res=mid;
                else L=mid+1;
            }
            // cerr<<"binary: "<<l<<' '<<r<<' '<<b<<' '<<y<<' '<<t<<" : "<<res<<endl;
            if(abs(p[y]-p[res])<=t&&Getmax(res,l)<=b){
                t-=abs(p[y]-p[res]);
                b+=Sum[l]-Sum[res-1];
                l=res-1; y=res;
            }
            // cerr<<"bin now: "<<l<<' '<<r<<' '<<b<<' '<<y<<' '<<t<<" : "<<res<<endl;

            while(l>=1&&a[l]<=b&&abs(p[y]-p[l])<=t){
                b+=a[l];
                t-=abs(p[l]-p[y]);
                y=l;
                --l;
            }
            // cerr<<"Goleft: "<<l<<' '<<r<<' '<<b<<' '<<y<<' '<<t<<endl;
            if(l<1||t==0) break;
            if(l0==l&&r0==r) break;
            // cerr<<"player: "<<l<<' '<<r<<' '<<b<<' '<<y<<' '<<t<<endl;
        } // cerr<<"Ans: "<<endl;
        cout<<b<<" "; // cerr<<endl;
    } cout<<endl;
}

#undef int
}

namespace TEST{
    void fib(){
        int a=1,b=1;
        For(i,2,100){
            a+=b;
            swap(a,b);
            if(a>=1e9){
                cerr<<"max round: "<<i<<endl;
                break;
            }
        }
    }
}

int c,t;

int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    // TEST::fib();

    cin>>c>>t; 
    while(t--){
        if(15<=c&&c<=17)
            LUCKY::OvO2();
        else if(1<=c&&c<=9) LUCKY::OvO();
        else LUCKY::OvO3();
    }
    return 0;
}

/*

g++ brave.cpp -o brave -std=c++14 -O2 -static -Wall -Wextra
./brave

0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

input:

// 15 1
0 1
5 3
1 3 3 4 5
-1 3 9 10 11
5 -7 10
4 -2 8
1 -2 10000

output:

9 8 2

0 1
6 1
16334087 148214621 488568878 124412852 344348616 833159428
-632763804 -632763800 -632763790 -632763786 -632763771 -632763756
233172859 -632763779 689

0 1
2 1
2 2
1 3
3 2 1000

*/