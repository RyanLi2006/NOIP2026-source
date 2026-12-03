#include<bits/stdc++.h>
using namespace std;
int c,t;
//const int MAXN = 5e5+20;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        int a[500020],x[500020],b[500020],y[500020],r[500020],l[500020];
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            cin>>x[i];

        }
        for(int j=1;j<=q;j++)
        {

            cin>>b[j];
            cin>>y[j];
            cin>>r[j];
            long long y2=y[j];
            long long y1=0;
            long long t1=r[j];
            while(t1>0){
                for(long long k=y2;k<=y2+t1;k++)
                {
                    if(k==y2+t1) y1=k;
                    for(long long i=1;i<=n;i++)
                    {
                        if(k==x[i]){
                            if(b[j]>=a[i]){
                                a[i]=0;
                                b[j]+=a[i];
                                continue;
                            }
                            else{
                                y1=k;
                                break;
                            }
                        }
                    }
                }
                t1=t1-(y1-y2);
                if(t1>0){
                    for(long long k=y1;k>=y1-t1;k--){
                        if(k==y1-t1) y2=k;
                        for(long long i=1;i<=n;i++){
                            if(k==x[i]){
                                if(b[j]>=a[i]){
                                    a[i]=0;
                                    b[j]+=a[i];
                                    continue;
                                }
                            }
                            else{
                                y2=k;
                                break;
                            }
                        }
                    }
                    t1=t1-(y1-y2);
                }
                else{
                    cout<<b[j]<<" ";
                    break;
                }
        }
        cout<<b[j]<<" ";










        }
        cout<<endl;
    }
    return 0;
}
