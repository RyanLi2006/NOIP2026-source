#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=6e5+7;
//const int M=5e3+7;
//const int INF=0x3f3f3f3f;//IMPORTANT! CHECK LLONG!

int T=1,n,q;
ll a[N],x[N];

int c;
ll r_required[N],as[N],b_required[N];

int mian()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    ll b,y,r;



    if(15<=c<=17)
    {
        r_required[1]=0;
        b_required[1]=a[1];
        as[1]=a[1];
        for(int i=2;i<=n;i++)
        {
            r_required[i]=r_required[i-1]+x[i]-x[i-1];
            as[i]=as[i-1]+a[i];
            b_required[i]=max(b_required[i-1],max(a[i]-as[i-1],0ll));
        }

        while(q--)
        {
            cin>>b>>y>>r;
            r-=x[1]-y;
            if(r<0)
            {
                cout<<b<<" ";
                continue;//return
            }
            int r_stop=upper_bound(r_required+1,r_required+n+1,r)-r_required;
            int b_stop=upper_bound(b_required+1,b_required+n+1,b)-b_required;
            cout<<b+as[min(b_stop,r_stop)-1]<<" ";
        }
        cout<<"\n";
        //
        return 0;
    }

    while(q--)
    {
        cin>>b>>y>>r;
        int rt=upper_bound(x+1,x+n+1,y)-x;//upper? lower? seems no difference
        //rt=right is positive, lt=left is negative
        int lt=rt-1;
        int dir=1;
        r-=abs(x[rt]-y);
        if(r<0)
        {
            cout<<b<<" ";
            continue;//return
        }
        int point=rt;

        int deathcount=0;

        while(r>=0)
        {
            if(point<1)break;
            if(point>n)break;
            if(deathcount>=2)break;

            if(b>=a[point])
            {
                deathcount=0;

                b+=a[point];
                r-=abs(x[point+dir]-x[point]);
                point+=dir;
                if(dir==1)rt++;
                else lt--;
                //cout<<"KILL "<<point<<"... "<<flush;
            }
            else
            {
                deathcount++;

                r-=abs(x[lt]-x[rt]);
                point=lt+rt-point;//point==lt ? point=rt: point=lt
                dir=-dir;
            }
        }

        //ans
        cout<<b<<" ";
        //return
    }
    cout<<"\n";
    //
    return 0;
}

int main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    //int c;
    cin>>c>>T;
    while(T--)
    {
        mian();
    }
    return 0;
}


/*CHECK_LIST

- COMPILE [V]
- N SIZE [V]
- FILEIO [V]
- LONG LONG & INF [V]
- INIT [V]
- CALC TIME [nq +c]
- CALC MEMORY [I don't care]
- EXPECT POINTS [<=36] (I take it back. this isn't easy)

This code is brute force. No need to optimize further.

*/
