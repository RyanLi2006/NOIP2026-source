#include<iostream>
using namespace std;
int c,t,n,q,nxt,rcd1,rcd2;
long long a[500010],x[500010],b,y,r;
bool dft[500010],f;
int bin_search()
{
    int lft=0,rht=n,mid;
    while(rht-lft>1)
    {
        mid=(lft+rht)/2;
        if(x[mid]<y){lft=mid;}
        else{rht=mid;}
    }
    return rht;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    x[0]=-1e10;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++){cin>>a[i];}
        for(int i=1;i<=n;i++){cin>>x[i];}
        while(q--)
        {
            for(int i=1;i<=n;i++){dft[i]=0;}
            rcd1=rcd2=0;
            cin>>b>>y>>r;
            if(y>x[n]){goto output;}
            nxt=bin_search();
            f=1;
            r-=x[nxt]-y;
            y=x[nxt];
            while(r>=0)
            {
                if(b>=a[nxt])
                {
                    b+=a[nxt];
                    dft[nxt]=1;
                }
                else
                {
                    f=!f;
                    if(rcd2==nxt){goto output;}
                    rcd2=rcd1;
                    rcd1=nxt;
                }
                do
                {
                    nxt+=f?1:-1;
                    if(nxt>n||nxt<1){goto output;}
                }while(dft[nxt]);
                r-=f?x[nxt]-y:y-x[nxt];
                y=x[nxt];
            }
            output:cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
