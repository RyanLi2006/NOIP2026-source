#include <bits/stdc++.h>
using namespace std;
int c,T,n,q,y,a[500010],x[500010];
long long b,r,g[500010],m[500010];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;++i)cin>>a[i];
        for(int i=1;i<=n;++i)cin>>x[i];
        if(c>=15&&c<=17){
            for(int i=1;i<=n;++i){
                m[i]=max(m[i-1],a[i]-g[i-1]);
                g[i]=g[i-1]+a[i];
            }
            while(q--){
                cin>>b>>y>>r;
                if(b<a[1]||x[1]-y>r){
                    cout<<b<<' ';
                    continue;
                }
                int ll=1,rr=n;
                while(ll<rr){
                    int mid=(ll+rr+1)>>1;
                    if(m[mid]>b||x[mid]-y>r)rr=mid-1;
                    else ll=mid;
                }
                cout<<b+g[ll]<<' ';
            }
            cout<<endl;
            continue;
        }
        while(q--){
            cin>>b>>y>>r;
            int ll=1,rr=n+1;
            while(ll<rr){
                int mid=(ll+rr)>>1;
                if(x[mid]>y||mid>n)rr=mid;
                else ll=mid+1;
            }
            int k=rr,l=0;
            if(k>n){
                cout<<b<<' ';
                continue;
            }
            l=k-1;
            long long j=0;
            for(int i=k,f=1;i>0&&j<=r&&i<=n;){
                if(f){
                    j+=x[i]-y;
                    if(j>r)break;
                    y=x[i];
                    if(b<a[i]){
                        if(!l||b<a[l])break;
                        f=0;k=i;
                        i=l;
                    }
                    else b+=a[i++];
                }
                else{
                    j+=y-x[i];
                    if(j>r)break;
                    y=x[i];
                    if(b<a[i]){
                        if(k>n||b<a[k])break;
                        f=1;l=i;
                        i=k;
                    }
                    else b+=a[i--];
                }
            }
            cout<<b<<' ';
        }
        cout<<"\n";
    }
    return 0;
}
