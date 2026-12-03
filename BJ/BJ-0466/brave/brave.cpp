#include<bits/stdc++.h>
using namespace std;
int c,t,n,q;
bool visit[500005];
int a[500005],x[500005];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
            visit[i]=0;
        }
        for(int i=1;i<=q;i++)
        {
            for(int i=1;i<=n;i++) visit[i]=0;
            long long ya,yx,yt;
            bool flag=1;

            cin>>ya>>yx>>yt;
            if(yx>x[n])
            {
                cout<<ya<<' ';
                continue;
            }

            int nowm=upper_bound(x+1,x+1+n,yx)-x;
            do
            {
                //cout<<"yt="<<yt<<' '<<"yx="<<yx<<' '<<"ya="<<ya<<endl;

                if(yx==x[nowm])
                {
                    if(visit[nowm]==1) continue;
                    else if(ya>=a[nowm])
                    {
                        ya+=a[nowm];
                        visit[nowm]=1;
                    }
                    else
                    {
                        flag=0;
                    }
                    if(flag==1) nowm++;
                    else nowm--;
                }
                if(flag==1) yx++;
                else yx--;
                if(yx>x[n]||yt==0) break;
            }while(yt--);
            cout<<ya<<' ';
        }
        cout<<"\n";
    }
    return 0;
}
