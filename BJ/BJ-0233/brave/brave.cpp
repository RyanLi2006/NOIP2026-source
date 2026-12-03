#include <bits/stdc++.h>
#define N 2000005
#define ll long long
using namespace std;
const ll inf=0x3f3f3f3f3f3f3f3fll;
ll n,q,a[N],x[N],s[N],st1[N][22],st2[N][22],lg2[N];
ll query1(int l,int r){
    int len=lg2[r-l+1];
    return max(st1[l][len],st1[r-(1<<len)+1][len]);
}
ll query2(int l,int r){
    int len=lg2[r-l+1];
    return max(st2[l][len],st2[r-(1<<len)+1][len]);
}
int getr(int p,ll b,ll t){
    if(b<a[p])  return p;
    int l=p+1,r=n;
    while(l<=r){
        int mid=(l+r)>>1;
        if(b-s[p-1]<query1(p+1,mid)||x[mid]-x[p]>t)  r=mid-1;
        else  l=mid+1;
    }
    return r+1;
}
int getl(int p,ll b,ll t){
    if(b<a[p])  return p;
    int l=1,r=p-1;
    while(l<=r){
        int mid=(l+r)>>1;
        if(b+s[p]<query2(mid,p-1)||x[p]-x[mid]>t)  l=mid+1;
        else  r=mid-1;
    }
    // cout<<"getl "<<p<<" "<<b<<" "<<t<<" "<<l-1<<"\n";
    return l-1;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)  cin>>a[i+1];
    for(int i=1;i<=n;i++)  cin>>x[i+1];
    a[1]=a[n+2]=inf,x[1]=-inf,x[n+2]=inf;n+=2;
    for(int i=1;i<=n;i++)  s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)  st1[i][0]=a[i]-s[i-1];
    for(int i=1;i<=n;i++)  st2[i][0]=a[i]+s[i];
    for(int i=1;i<=20;i++)  for(int j=1;j+(1<<i)-1<=n;j++)  st2[j][i]=max(st2[j][i-1],st2[j+(1<<(i-1))][i-1]);
    for(int i=1;i<=20;i++)  for(int j=1;j+(1<<i)-1<=n;j++)  st1[j][i]=max(st1[j][i-1],st1[j+(1<<(i-1))][i-1]);
    for(int i=1;i<=q;i++){
        ll b,y,t;cin>>b>>y>>t;
        int r=lower_bound(x+1,x+n+1,y)-x,l=r-1,flg=1,cnt=0;
        if(r==n){
            cout<<b<<" ";
            continue;
        }
        t-=(x[r]-y);
        // cout<<l<<" "<<r<<"\n";
        while(t>=0){
            if(flg){
                int nr=getr(r,b,t);
                // cout<<"fr "<<r<<"->"<<nr<<"\n";
                if(nr==r&&cnt>1)  break;
                b+=s[nr-1]-s[r-1];
                t-=x[nr]-x[r];
                t-=x[nr]-x[l];
                if(t<0)  break;
                r=nr,flg^=1;cnt++;
            }
            else{
                int nl=getl(l,b,t);
                if(nl==l)  break;
                // cout<<"fl "<<l<<"->"<<nl<<"\n";
                b+=s[l]-s[nl];
                t-=x[l]-x[nl];
                t-=x[r]-x[nl];
                if(t<0)  break;
                l=nl,flg^=1;
            }
            // cout<<"f"<<" "<<l<<" "<<r<<"\n";
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}
void init(){
    ;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,T;cin>>c>>T;
    for(int i=2;i<=N-5;i++)  lg2[i]=lg2[i>>1]+1;
    while(T--)  init(),solve();
    return 0;
}