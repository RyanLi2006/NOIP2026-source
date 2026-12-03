#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q;
long long ab(long long k)
{
    if(k>0) return k;
    if(k<0) return -k;
}
long long a[500005],x[500005],b[500005],y[500005],r[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int g=1;g<=t;g++)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) scanf("%lld",a+i);
        for(int i=1;i<=n;i++) scanf("%lld",x+i);
        for(int i=1;i<=q;i++) scanf("%lld %lld %lld",b+i,y+i,r+i);
        for(int i=1;i<=q;i++)
        {
            int qi=1,zhuan=1;
            bool fg1=true;
            for(int o=1;o<=n;o++)
            {
                if(x[o]<y[i]) qi++;
                else break;
            }
            while(r[i]>0)
            {
            if(r[i]>=ab(x[qi]-y[i])&&qi<=n&&qi>0)
            {
                r[i]-=ab(x[qi]-y[i]);
                y[i]=x[qi];
                if(b[i]>=a[qi])
                {
                    // cout<<endl<<qi<<endl;
                    zhuan++;
                    if(fg1) qi++;
                    else qi--;
                    b[i]+=a[qi];
                }
                else
                {
                    if(fg1)qi-=zhuan;
                    else qi+=zhuan;
                    fg1=~fg1;
                }
            }
            else break;
            }
            cout<<b[i]<<" ";
        }
        cout<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}