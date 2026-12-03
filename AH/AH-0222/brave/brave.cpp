#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,R,l,r,mid,z,d;
struct ure{
    long long x,b;
}a[500010];
int v()
{
    if(y>a[n].x)
        return b;
    l=1,r=n,z=0;
    while(l<=r)
    {
        mid=(l+r)/2;
        if(a[mid].x>y)z=mid,r=mid-1;
        if(a[mid].x<y)l=mid+1;
    }
    for(int i=z;i<=n;i++)
    {
        R=R-(a[i].x-y),y=a[i].x;
        if(R<0)break;
        if(a[i].b<=b)b=b+a[i].b;
        if(a[i].b>b)break;
        if(i==n)R=-1;
    }
    R=R-(y-a[z].x),y=a[z].x;
    if(R>0)
        for(int i=z-1;i>=1;i--)
        {
            R=R-(y-a[i].x),y=a[i].x;
            if(R<0)break;
            if(a[i].b<=b)b=b+a[i].b;
            if(a[i].b>b)break;
        }
    return b;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    a[0].b=0;
    for(int i=1;i<=t;i++)
    {
        cin>>n>>q;
        for(int j=1;j<=n;j++)
            cin>>a[j].b;
        for(int j=1;j<=n;j++)
            cin>>a[j].x;
        for(int j=1;j<=q;j++)
        {
            cin>>b>>y>>R;
            cout<<v()<<" ";
        }
        cout<<endl;
    }
    //cout<<Ca<<" "<<Cu<<endl;
    return 0;
}
