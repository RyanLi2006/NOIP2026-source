//T2
#include<bits/stdc++.h>
using namespace std;

const int N=5e5+10;

void brave()
{
    long long n,q;
    int a[N]; //monster fight
    int x[N]; //monster position
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    int b,y,r;
    while(q--)
    {
        cin>>b>>y>>r;
        bool vis[N];
        long long pos=y,tow=1;
        if(b>x[n]) //brave meet no enemy
        {
            cout<<b<<" ";
            continue;
        }
        else
        {
            bool flag=false;
            while(r>=0)
            {
                if(flag) break;
                if(tow==1) //towards right
                {
                    if(pos>x[n]) //brave meet no enemy
                    {
                        cout<<b<<" ";
                        flag=true;
                        break;
                    }
                    //2 fen find enemy
                    long long le=1,ri=n;
                    while(le<ri)
                    {
                        long long mid=(le+ri)>>1;
                        if(x[mid]<=pos) le=mid+1;
                        else if(x[mid]>pos) ri=mid;
                    }
                    int ne=ri;
                    while(vis[ne])
                    {
                        if(ne>n) //brave meet no enemy
                        {
                            cout<<b<<" ";
                            flag=true;
                            break;
                        }
                        ne++;
                    }
                    if(flag) break;
                    if(abs(x[ne]-pos)>r) //brave have no time
                    {
                        cout<<b<<" ";
                        flag=true;
                        break;
                    }
                    if(b>=a[ne]) //brave win
                    {
                        b+=a[ne];           //brave fight
                        vis[ne]=true;       //monster disappear
                        r-=abs(x[ne]-pos);  //time
                        pos=x[ne];          //brave go to
                    }
                    else if(b<a[ne]) //brave lose
                    {
                        r-=abs(x[ne]-pos);  //time
                        pos=x[ne];          //brave go to
                        tow=-1;             //brave turn(towards left)
                    }
                }
                else if(tow==-1) //towards left
                {
                    if(pos<x[1]) ////brave meet no enemy
                    {
                        cout<<b<<" ";
                        flag=true;
                        break;
                    }
                    //2 fen find enemy
                    long long le=1,ri=n;
                    while(le<ri)
                    {
                        long long mid=(le+ri)>>1;
                        if(x[mid]<=pos) le=mid;
                        else if(x[mid]>pos) ri=mid-1;
                    }
                    int ne=le;
                    while(vis[ne])
                    {
                        if(ne<1) //brave meet no enemy
                        {
                            cout<<b<<" ";
                            flag=true;
                            break;
                        }
                        ne--;
                    }
                    if(flag) break;
                    if(abs(x[ne]-pos)>r) //brave have no time
                    {
                        cout<<b<<" ";
                        flag=true;
                        break;
                    }
                    if(b>=a[ne]) //brave win
                    {
                        b+=a[ne];           //brave fight
                        vis[ne]=true;       //monster disappear
                        r-=abs(x[ne]-pos);  //time
                        pos=x[ne];          //brave go to
                    }
                    else if(b<a[ne]) //brave lose
                    {
                        r-=abs(x[ne]-pos);  //time
                        pos=x[ne];          //brave go to
                        tow=1;             //brave turn(towards right)
                    }
                }
            }
        }
    }
    cout<<endl;
    return ;
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,T;
    cin>>c>>T;
    while(T--) brave();
    return 0;
}
