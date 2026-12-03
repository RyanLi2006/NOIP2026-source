#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,q;
int a[N],x[N];
bool Vis[N];
signed main()
{
   freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++)
                Vis[i]=true;
            int Pos=lower_bound(x+1,x+n+1,y)-x,tim=0;
            if(x[Pos]<y)
                Pos++;
            //cout<<Pos<<"\n";
            int id=y,num=0,L=y,R=Pos;
            bool f=true,vis=false,F=false;
            while(tim<=r)
            {
                for(int i=Pos;i<=n;i++)
                {
                    if(!Vis[i])
                        continue;
                    if(i==Pos)
                        tim+=x[i]-y;
                    else
                        tim+=x[i]-x[i-1];
                    if(b>=a[i])
                    {
                        if(tim<=r&&Vis[i])
                        {
                            b+=a[i];
                            id=x[i];
                            Vis[i]=false;
                            num++;
                            vis=false;
                        }
                        else
                        {
                            f=false;
                            vis=false;
                            break;
                        }
                           // cout<<b<<" "<<tim<<"\n";
                    }
                    else
                    {
                        vis=true;
                        break;
                    }
                }
                //cout<<b<<" "<<tim<<" "<<id<<" "<<"\n";
                tim+=id-x[Pos-1];
                if(tim>=r||!f||(id>=a[n]&&vis==false))
                    break;
                if(!vis)
                    continue;
                for(int i=Pos-1;i>=1;i--)
                {
                    tim+=x[i+1]-x[i];
                    if(!Vis[i])
                        continue;
                    if(b>=a[i])
                    {
                        if(tim<=r&&Vis[i])
                        {
                            b+=a[i];
                            id=x[i];
                            num++;
                            Vis[i]=false;
                            R=i;
                            F=false;
                        }
                        else
                        {
                            f=false;
                            F=false;
                            break;
                        }
                            //cout<<i<<" "<<tim<<"\n";
                    }
                    else
                    {
                        F=true;
                        break;
                    }
                }
                if(!F||(id<=a[1]&&F==false)||num==n||(a[L+1]<m&&F))
                    break;
            }
           cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
/*
6 6
2 2 1 1 1 1
-6 -4 -2 0 2 4
1 -275598320 1
1 -275598320 1
1 -275598320 2
1 -275598320 1000
1 -275598320 1000

0 1
6 6
2 2 1 1 1 1
-6 -4 -2 0 2 4
1 -275598320 1
1 -275598320 1
1 -275598320 2
1 -275598320 1000
1 -275598320 1000
2 -275598320 1000
big#Surprise@26
*/
