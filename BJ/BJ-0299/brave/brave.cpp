#include <bits/stdc++.h>
using namespace std;

const int N=600005;

int c,T,n,q,a[N],x[N],sum[N];

struct tree{
    int id,l,r,mx;
}t[4*N];

void build(int k,int l,int r){
    t[k].l=l;
    t[k].r=r;
    if (l==r){
        t[k].mx=a[l];
        return;
    }
    int mid=(l+r)>>1;
    build(k*2,l,mid);
    build(k*2+1,mid+1,r);
    t[k].mx=max(t[k*2].mx,t[k*2+1].mx);
}

int f(int k,int L,int R){
    int ans=-1;
    if (t[k].l<L && t[k].r>R) return t[k].mx;
    if (t[k*2].r>L) ans=max(ans,f(k*2,L,R));
    if (t[k*2+1].l<R) ans=max(ans,f(k*2+1,L,R));
    return ans;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> T;
    while(T--){
        cin >> n >> q;
        for (int i=1;i<=n;i++){
            cin >> a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for (int i=1;i<=n;i++) cin >> x[i];
        build(1,1,n);
        while(q--){
            int b,y,r;
            cin >> b >> y >> r;
            int ll=1,rr=n;
            while(ll<rr){
                int mid=(ll+rr)>>1;
                if (x[mid]<y) ll=mid+1;
                else rr=mid;
            }
            int L=rr,R=n;
            bool pos=1;
            int o=10;
            while(o){
                o--;
                if (pos==1){
                    ll=L,rr=n;
                    while(ll<rr){
                        int mid=(ll+rr)>>1;
                        int maxn=f(1,ll,mid-1);
                        if (maxn>b || b+sum[mid-1]-sum[ll-1]<a[mid]) rr=mid;
                        else ll=mid+1;
                    }
                    if (rr==R) break;
                    b+=sum[rr]-sum[R-1];
                    R=rr;
                    pos=0;
                    if (R==n) break;
                }
                else{
                    ll=1,rr=L;
                    while(ll<rr){
                        int mid=(ll+rr)>>1;
                        int maxn=f(1,mid+1,rr);
                        if (maxn>b || b+sum[r]-sum[mid]<a[mid]) ll=mid+1;
                        else rr=mid;
                    }
                    if (ll=L) break;
                    b+=sum[L]-sum[ll-1];
                    L=ll;
                    pos=1;
                    if (L==1) break;
                }
            }
            cout << b << " ";
        }
        cout << endl;
    }
    /*
        不会了
        我大概认为这题思路是对的，但是太难调了，没招了
        再见
        rp--;
    */
}
