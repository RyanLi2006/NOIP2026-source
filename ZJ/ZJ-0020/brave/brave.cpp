#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
constexpr int B=20;

void solve(){
    int n,q;
    cin>>n>>q;
    vector<int> a(n),x(n);
    vector<ll> sum(n+1);
    for(int i=0;i<n;i++)cin>>a[i],sum[i+1]=sum[i]+a[i];
    for(int i=0;i<n;i++)cin>>x[i];
    array<vector<int>,B> st;
    for(int k=0;k<B;k++)st[k].resize(n);
    st[0]=a;
    for(int k=1;k<B;k++)for(int i=0;i+(1<<k)<=n;i++)
        st[k][i]=max(st[k-1][i],st[k-1][i+(1<<(k-1))]);
    auto qmax=[&](int l,int r)->int {
        int k=__lg(r-l+1);
        return max(st[k][l],st[k][r-(1<<k)+1]);
    };
    while(q--){
        ll b,s;
        int y;
        cin>>b>>y>>s;
        int p=lower_bound(x.begin(),x.end(),y)-x.begin();
        if(p==n){
            cout<<b<<' ';
            continue;
        }
        s-=x[p]-y;
        int l=p,r=p,d=1;
        while(s>=0&&(r<n&&b>=a[r]||l&&b>=a[l-1])){
            if(d){
                int L=r,R=n,mid;
                while(L<R)mid=(L+R)>>1,qmax(r,mid)<=b?L=mid+1:R=mid;
                int nr=L;
                if(x[min(nr,n-1)]-x[p]>s){
                    nr=upper_bound(x.begin()+p,x.end(),x[p]+s)-x.begin();
                    if(r<nr)b+=sum[nr]-sum[r];
                    break;
                }
                b+=sum[nr]-sum[r],s-=x[min(nr,n-1)]-x[p];
                if(nr==n)break;
                p=r=nr;
                if(b<a[nr])d=0;
            }
            else{
                int L=0,R=l,mid;
                while(L<R)mid=(L+R)>>1,qmax(mid,l-1)<=b?R=mid:L=mid+1;
                int nl=L;
                if(x[p]-x[max(nl-1,0)]>s){
                    nl=lower_bound(x.begin(),x.begin()+p,x[p]-s)-x.begin();
                    if(nl<l)b+=sum[l]-sum[nl];
                    break;
                }
                b+=sum[l]-sum[nl],s-=x[p]-x[max(nl-1,0)];
                if(!nl)break;
                l=nl,p=nl-1;
                if(b<a[nl-1])d=1;
            }
        }
        cout<<b<<' ';
    }
    cout<<endl;
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    int _,T; cin>>_>>T;
    while(T--)solve();
    return 0;
}