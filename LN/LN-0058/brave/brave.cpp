#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],b,y,r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        x[0]=x[n+1]=1000000000;
        while(q--){
        int fx=1,p,L,R;
        cin>>b>>y>>r;
        for(int i=1;i<n;i++)
            if(y>x[i]&&y<x[i+1]){
                if(x[i+1]-y<=r){
                    p=i+1;r-=x[i+1]-y;
                    if(b>=a[p])b+=a[p];
                    else fx=-fx;
                }else r=0;
                break;
            }
        L=R=p;
        while(r>0){
            if(p<=0&&fx<0||p>=n+1&&fx>0)break;
            if(b<a[L]&&b<a[R])break;
            if(fx>0)r-=abs(x[p]-x[R]),p=R,b+=a[p];
            else r-=abs(x[p]-x[L]),p=L,b+=a[p];
            while(p>0&&p<=n&&b>=a[p]&&r>0){
                if(r>=abs(x[p]-x[p+fx]))
                    b+=a[p],r-=abs(x[p]-x[p+fx]),L=min(L,p),R=max(R,p),p+=fx;
                else
                    r=0,L=min(L,p),R=max(R,p),p+=fx;
            }
            fx=-fx;
        }
        cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
