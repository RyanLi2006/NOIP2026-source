#include <bits/stdc++.h>
using namespace std;
struct Node
{
    long long a,x;
};
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long C=100000,C2=2*C+2;
    int c,T,ti;
    cin>>c>>T;
    for(ti=1;ti<=T;ti++)
    {
        long long N,Q,l[C2];
        memset(l,0,sizeof(l));
        cin>>N>>Q;
        Node node[N];
        for(long long i=0;i<N;i++)cin>>node[i].a;
        for(long long i=0;i<N;i++)cin>>node[i].x;
        for(long long j=1;j<=Q;j++)
        {
            for(long long i=0;i<N;i++)l[node[i].x+C]=node[i].a;
            long long b,y,r,k=1,cnt=0;
            cin>>b>>y>>r;
            y+=C;
            while(r)
            {
                r--;
                y+=k;
                //cout<<y<<" ";
                if(cnt==N)break;
                if(y-C>node[N-1].x||y-C<node[0].x)break;
                if(l[y]!=0)
                {
                    if(b>=l[y])
                    {
                        b+=l[y];
                        l[y]=0;
                        cnt++;
                    }
                    else k*=-1;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
