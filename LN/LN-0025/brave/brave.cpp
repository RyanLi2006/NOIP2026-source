#include<bits/stdc++.h>
using namespace std;
class node
{
public:
    int a;
    int x;
};
node k[500005];
bool cmp(node x,node y)
{
    return x.x<y.x;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>k[i].a;
        }
        for(int i=1;i<=n;i++)
        {

            cin>>k[i].x;
        }
        sort(k+1,k+n+1,cmp);
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            int beg=0x3f3f3f3f;
            for(int i=1;i<=n;i++)
            {
                if(k[i].x>y)
                {
                    beg=i;
                    break;

                }
            }
            if(beg==0x3f3f3f3f)
            {
                cout<<b<<" ";
                continue;
            }
            int t=r;
            int cur=y;
            int bb=b;
            int ri=beg;
            int le=beg-1;
            bool dir=1;
            while(true)
            {
                //cout<<(dir?'|':'\\');
                if(dir)
                {
                    if(ri>n)break;
                    if(k[ri].x-cur<=t)
                    {
                        if(bb>=k[ri].a)
                        {
                            bb=bb+k[ri].a;
                            //cout<<"!";
                            t=t-(k[ri].x-cur);
                            cur=k[ri].x;
                            ri++;
                        }
                        else
                        {
                            cur=k[ri].x;
                            t=t-(k[ri].x-cur);
                            dir=false;
                            //cout<<"?";
                        }
                    }
                    else
                    {
                        break;
                    }
                }
                else
                {

                    if(le<1)break;
                    if(cur-k[le].x<=t)
                    {
                        if(bb>=k[le].a)
                        {
                            bb=bb+k[le].a;
                            t=t-(cur-k[le].x);
                            cur=k[le].x;
                            le--;
                        }
                        else
                        {
                            t=t-(cur-k[le].x);
                            cur=k[ri].x;
                            dir=1;
                        }
                    }
                    else
                    {
                        break;
                    }
                }

            }
            cout<<bb<<' ';
        }
        cout<<endl;
    }
    return 0;
}
