#include<bits/stdc++.h>
#define int long long
using namespace std;
struct Node
{
    int atk,p;
    int ls,rs;
};
const int N=5e5+5;
int C,T;
int n,q,atk,p,ti;
int maxx=-1,lside=1e15,rside=-1e15,vis[N],sum[N];
Node a[N];
void del(int pos)
{
    a[a[pos].ls].rs=a[pos].rs;
    a[a[pos].rs].ls=a[pos].ls;
    return;
}
int bound_p(int x)
{
    int l=1,r=n,res=-1;
    while(l<=r)
    {
        int mid=(l+r)/2;
        if(a[mid].p>=x)
        {
            r=mid-1;res=mid;
        }else{
            l=mid+1;
        }
    }
    return res;
}
void spc_B(int pos,int d)
{
    //cout<<pos<<"*"<<d<<" "<<ti<<" "<<atk<<endl;
    if(d==1)
    {
        int nx=a[pos].rs;
        if(nx>n) return;
        ti-=abs(a[nx].p-a[pos].p);
        pos=nx;
        if(ti<0) return;

        int ed=bound_p(a[pos].p+ti);
        //cout<<pos<<ti<<ed<<"*\n";
        if(ed==-1||a[pos].p+ti>rside)
        {

            atk+=sum[n]-sum[pos-1];
            return;
        }

        if(a[ed].p-a[pos].p>ti) ed--;
        //cout<<ed<<"*"<<pos;;
        atk+=sum[ed]-sum[pos-1];
    }else{
        int nx=a[pos].ls;
        if(nx<1) return;
        ti-=abs(a[nx].p-a[pos].p);
        pos=nx;
        if(ti<0) return;
        if(a[pos].p-ti<lside)
        {
            atk+=sum[pos];
            return;
        }
        int ed=bound_p(a[pos].p-ti);
        atk+=sum[pos]-sum[ed-1];
        //cout<<"*";
    }
    return;
}
void init()
{
    for(int i=1;i<=n;i++)
    {
        vis[i]=0;
        a[i].ls=i-1;
        a[i].rs=i+1;
    }
    return;
}
signed main()//diff brave.out brave5.ans -w
{

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i].atk;
            sum[i]=sum[i-1]+a[i].atk;
            maxx=max(maxx,a[i].atk);
        }
        for(int i=1;i<=n;i++)
        {
            cin>>a[i].p;
            lside=min(lside,a[i].p);
            rside=max(rside,a[i].p);
            a[i].ls=i-1;
            a[i].rs=i+1;
        }
        for(int i=1;i<=q;i++)
        {

            cin>>atk>>p>>ti;
            init();
            //if(1||10<=C<=12) cout<<spc_B();
            //else if(15<=C<=17) cout<<spc_C();

            int pos=bound_p(p);
            //cout<<pos<<"*\n";
            if(pos==-1)
            {
                cout<<atk<<' ';
                continue;
            }
            ti-=(a[pos].p-p);
            if(ti<0)
            {
                cout<<atk<<' ';
                continue;
            }
            int d=1;
            while(1)
            {
                //cout<<pos<<"*"<<d<<endl;
                if(a[pos].atk<=atk)
                {
                    atk+=a[pos].atk;
                    del(pos);
                }else{
                    d*=(-1);
                    vis[pos]++;
                    if(vis[pos]>=2) break;
                }
                if(atk>=maxx)
                {
                    spc_B(pos,d);
                    break;
                }
                int nx;
                if(d==1) nx=a[pos].rs;
                else nx=a[pos].ls;
                ti-=abs(a[nx].p-a[pos].p);
                if(ti<0) break;
                pos=nx;
                if(pos<1||pos>n) break;
            }
            cout<<atk<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
/*
0 1
6 6
9 9 81 1 1 1
897121760 897121775 897121782 897121796 897121806 897121807
7 897121781 1
7 897121781 1
7 897121781 2
6 897121781 1000
7 897121781 1000
8 897121781 1000


*/
