#include<iostream>
#include<algorithm>
using namespace std;
typedef long long ll;

const int maxn=5e5+5;

int c,t,n,q;
int a[maxn],p[maxn],lg[maxn];
ll s[maxn],tl[20][maxn],tr[20][maxn];
ll mx[20][maxn];
int pr[maxn],nx[maxn];

int gtx(int l,int r){
    int p=lg[r-l+1];
    return max(mx[p][l],mx[p][r-(1<<p)+1]);
}

ll gtl(int l,int r){
    int p=lg[r-l+1];
    return max(tl[p][l],tl[p][r-(1<<p)+1]);
}

ll gtr(int l,int r){
    int p=lg[r-l+1];
    return max(tr[p][l],tr[p][r-(1<<p)+1]);
}

int fd(ll v,ll x,int pl,int pr,int d,ll t){
    if(d>0){
        int l=pr,r=n;
        while(l<r){
            int mid=(l+r)>>1;
            if(v-s[pr-1]<gtr(pr,mid)||p[mid]-x>t)r=mid;
            else l=mid+1;
        }
        if(v-s[pr-1]>=gtr(pr,n)&&p[n]-x<=t)return n+1;
        return r;
    }
    else{
        int l=1,r=pl;
        while(l<r){
            int mid=(l+r+1)>>1;
            if(v+s[pl]<gtl(mid,pl)||x-p[mid]>t)l=mid;
            else r=mid-1;
        }
        if(v+s[pl]>=gtl(1,pl)&&x-p[1]<=t)return 0;
        return r;
    }
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
        for(int i=1;i<=n;i++)cin>>p[i];
        for(int i=1;i<=n;i++)tr[0][i]=a[i]-s[i-1],tl[0][i]=a[i]+s[i];
        for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
        for(int j=1;j<=19;j++)
            for(int i=1;i<=n;i++)
                tl[j][i]=max(tl[j-1][i],tl[j-1][i+(1<<j-1)]),
                tr[j][i]=max(tr[j-1][i],tr[j-1][i+(1<<j-1)]);
        for(int i=1;i<=n;i++)mx[0][i]=a[i];
        for(int j=1;j<=19;j++)
            for(int i=1;i<=n;i++)
                mx[j][i]=max(mx[j-1][i],mx[j-1][i+(1<<j-1)]);
        for(int i=1;i<=n;i++){
            int l=1,r=i-1;
            while(l<r){
                int mid=(l+r+1)>>1;
                if(gtx(mid,i)>2*a[i])l=mid;
                else r=mid-1;
            }
            if(gtx(1,i)<=2*a[i])pr[i]=0;
            else pr[i]=l;
            l=i+1,r=n;
            while(l<r){
                int mid=(l+r)>>1;
                if(gtx(i,mid)>2*a[i])r=mid;
                else l=mid+1;
            }
            if(gtx(i,n)<=2*a[i])nx[i]=n+1;
            else nx[i]=r;
        }
        while(q--){
            ll b,y,tm;
            cin>>b>>y>>tm;
            int l=lower_bound(p+1,p+1+n,y)-p-1,r=l+1,d=1;
            if(y>p[n]||p[r]-y>tm){
                cout<<b<<' ';
                continue;
            }
            tm-=p[r]-y,y=p[r];
            ll dt=0,cc=0;
            while(1){
                int f=(d>0?nx[r]:pr[l]);
                if(d>0&&a[r]>b)f=r;
                if(d<0&&a[l]>b)f=l;
                while(d>0&&f<=n&&a[f]<=b+s[f-1]-s[r-1])f=nx[f];
                while(d<0&&f&&a[f]<=b+s[l]-s[f])f=pr[f];
                if(d>0&&p[f]-y>tm||d>0&&f==n+1||d<0&&y-p[f]>tm||d<0&&!f)f=fd(b,y,l,r,d,tm);
                if(d>0)dt=s[f-1]-s[r-1],tm-=p[f]-y,b+=dt,r=f,y=p[f];
                else dt=s[l]-s[f],tm-=y-p[f],b+=dt,l=f,y=p[f];
                if(!dt&&cc||d>0&&r>n||d<0&&l<1||tm<=0)break;
                cc=1,d=-d;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
