#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,l,r) for(int i=(l);i<=(r);i++)
#define pb push_back
const int num=5000100;
int n,a[num],x[num];
int sol(){

    int b,y,res;
    cin>>b>>y>>res;
    if(y>x[n])return b;
    int p=1;
    F(i,1,n){
        if(x[p]>y)break;
        p++;
    }    
    int fx=1;
    int l=p,r=p-1;
    p-=1;
    bool fl=1;
    while(res>=0){
        if(fx){
            if(p==n)return b;
            p+=1;
            if(fl){
                fl=0;
                res-=x[p]-y;
            }
            else res-=x[p]-x[p-1];
            if(res<0)return b;
            if(b>=a[p])b+=a[p],r+=1;
            else{
                if(l<=1)return b;
                if(a[l-1]>b)return b;
                fx=0;
                res-=x[p]-x[l];
                if(res<0)return b;
                p=l;
            }
        }
        else{
            if(p==1)return b;
            p-=1;
            res-=x[p+1]-x[p];
            if(res<0)return b;
            if(b>=a[p])b+=a[p],l-=1;
            else{
                if(r>=n)return b;
                if(a[r+1]>b)return b;
                fx=1;
                res-=x[r]-x[p];
                if(res<0)return b;
                p=r;
            }
        }
        // if(cc==72)cerr<<l<<' '<<r<<' '<<p<<' '<<b<<' '<<res<<endl;
    }
    return b;
}
int prea[num],mx[num];
void solve(){
    int q;
    cin>>n>>q;
    F(i,1,n)cin>>a[i];
    F(i,1,n)cin>>x[i];
    while(q--){
        int snd=sol();
        cout<<snd<<' ';
    }
    cout<<endl;
}
int llmax(int x,int y){
    return (x>y)?x:y;
}
void cal(){
    int b,y,res;
    cin>>b>>y>>res;
    int a=0;
    int l=1,r=n,ans=0;
    while(l<=r){
        int mid=(l+r)>>1;
        if(x[mid]-y<=res){
            ans=mid;
            l=mid+1;
        }
        else r=mid-1;
    }
    int an=ans;
    l=1,r=n,ans=0;
    while(l<=r){
        int mid=(l+r)>>1;
        if(mx[mid]<=b){
            ans=mid;
            l=mid+1;
        }
        else r=mid-1;
    }
    an=min(ans,an);
    cout<<prea[an]+b<<' ';
}
void solveB(){
    int q;
    cin>>n>>q;
    F(i,1,n)cin>>a[i];
    F(i,1,n)cin>>x[i];
    // prex[0]=0;sufx[n+1]=0;
    // F(i,1,n)prex[i]=prex[i-1]+x[i]-x[1];
    // for(int i=n;i>=1;i--)sufx[i]=sufx[i+1]+x[n]-x[i];
    prea[0]=0;
    F(i,1,n)prea[i]=prea[i-1]+a[i];
    // for(int i=n;i>=1;i--)sufa[i]=sufa[i+1]+a[i];
    F(i,1,n)a[i]-=prea[i-1];
    mx[1]=a[1];
    F(i,2,n)mx[i]=llmax(mx[i-1],a[i]);
    while(q--)cal();
    cout<<endl;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int C,T;
    cin>>C>>T;
    
    while(T--){
        if(C<=9)solve();
        else solveB();
    }
    // cerr<<(1.0*clock()/CLOCKS_PER_SEC)<<endl;
    // if(system("diff brave.in brave.out"))cout<<'w'<<endl;
}