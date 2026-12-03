#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t,n,q;
ll b[500010],r[500010],y[500010],sm[500010],nd[500010],a[500010],x[500010],smx[500010];
void solve1(){
    for(int i=1;i<=n;i++)sm[i]=sm[i-1]+a[i];
    for(int i=1;i<=n;i++)nd[i]=max(nd[i-1],a[i]-sm[i-1]);
  //  for(int i=1;i<=n;i++)cout<<nd[i]<<' ';
    for(int i=1;i<=q;i++){
        int mx=lower_bound(nd+1,nd+n+1,b[i]+1)-nd-1;
        int my=lower_bound(x+1,x+n+1,y[i]+r[i])-x;
        if(x[my]>y[i]+r[i])--my;
        int q=min(mx,my);
        //cout<<lower_bound(x+1,x+n+1,y[i]+r[i])-x<<' ';
        cout<<b[i]+sm[q]<<' ';
    }
}
ll getsum(int x,int r){return sm[r]-sm[x-1];}
struct monsters{ll a,x;};
bool cmp(monsters x,monsters y){
    return x.x<y.x;
}
bool check(int k,int be,ll a,int r0){
    if(nd[k]>a)return false;
    if(x[k]-x[be]>r0)return false;
    return true;
}
int erfenr(int be,ll a,int r0){
    int l=be,r=n;
    while(l+1<r){
        int mid=(l+r)>>1;
        if(check(mid,be,a,r0))l=mid;
        else r=mid;
    }
    if(check(r,be,a,r0))return r;
    else return l;
}
bool checkl(int k,int be,ll a,int r0){
    if(nd[k]>a)return false;
    if(x[be]-x[k]>r0)return false;
    return true;
}
int erfenl(int be,ll a,int r0){
    int l=1,r=be;
    while(l+1<r){
        int mid=(l+r)>>1;
        if(check(mid,be,a,r0))r=mid;
        else l=mid;
    }
    if(check(l,be,a,r0))return l;
    else return r;
}
void solve2(){
    vector<monsters>tmp;
    for(int i=1;i<=n;i++)tmp.push_back({a[i],x[i]});
    for(int i=1;i<=q;i++)tmp.push_back({0,y[i]});
    sort(tmp.begin(),tmp.end(),cmp);
    n=tmp.size();
    for(int i=1;i<=n;i++)a[i]=tmp[i-1].a;
    for(int i=1;i<=n;i++)x[i]=tmp[i-1].x;
    for(int i=1;i<=n;i++)sm[i]=sm[i-1]+a[i];
    for(int i=1;i<=q;i++){
        int xx=lower_bound(x+1,x+n+1,y[i])-x;nd[xx]=0;
        for(int i=xx+1;i<=n;i++)nd[i]=max(nd[i-1],a[i]-getsum(xx,i-1));
        for(int i=xx-1;i>=1;i--)nd[i]=max(nd[i+1],a[i]-getsum(i+1,xx));
       // cout<<'\n'<<"xx:"<<lower_bound(x+1,x+n+1,3)-x<<' ';
       // cout<<'\n'<<"nd:";
       // for(int i=1;i<=n;i++)cout<<nd[i]<<' ';
       // cout<<'\n';
        ll lm=xx,rm=xx,lans=0,ans=b[i],t=r[i],now=xx;
        while(lans!=ans&&t){
            lans=ans;
            int nr=erfenr(now,ans,t);
            //cout<<"nr:"<<nr<<'\n';
            if(nr==n){ans+=getsum(rm+1,n);break;}
            t-=(x[nr+1]-x[now]),ans+=getsum(rm+1,nr);
            rm=nr;
            t-=(x[nr+1]-x[lm]);
            now=lm;
            //cout<<t<<'\n';
            if(t<=0)break;
            int nl=erfenl(lm,ans,t);
            if(nl==1){ans+=getsum(1,lm-1);break;}
            t-=(x[now]-x[nl-1]),ans+=getsum(nl,lm-1);
            lm=nl;
            t-=(x[nr]-x[nl-1]);
            now=nr;
            if(t<=0||nl==1)break;
        }
        if(i!=q)cout<<ans<<' ';
        else cout<<ans;
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;int t0=t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
       /* if(t0-t==97){
            cout<<n<<' '<<q<<'\n';
            for(int i=1;i<=n;i++)cout<<a[i]<<' ';
        for(int i=1;i<=n;i++)cout<<x[i]<<' ';
        for(int i=1;i<=q;i++)cout<<b[i]<<' '<<y[i]<<' '<<r[i]<<'\n';
        }*/
        if(c>=15&&c<=17)solve1();
        else solve2();
        cout<<'\n';
    }
}
/*6 6
1 1 8 2 1 1 -6 -4 -2 0 2 4 3 -3 2
3 -3 3
3 -3 4
2 -3 1000
3 -3 1000
4 -3 1000
*/
