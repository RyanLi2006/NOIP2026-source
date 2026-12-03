#include<bits/stdc++.h>
#define int long long
#define pi pair<long long,long long>
#define fi first
#define se second
#define off ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
const int N=600005;
int c,T,n,q,pre[N],nd[N],bk[N];
pi a[N],b[N];
void solveC()//Qlogn
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].se;
        pre[i]=pre[i-1]+a[i].se;
    }
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].fi;
    }
    nd[1]=a[1].se;
    for(int i=2;i<=n;i++)
    {
        nd[i]=max(nd[i-1],a[i].se-pre[i-1]);
    }
    while(q--)
    {
        int x,y,t;
        cin>>x>>y>>t;
        int cur=y+t;
        //cout<<cur<<' ';
        int ans1,ans2;
        int L=0,R=n+1;
        while(L+1<R)
        {
            int mid=L+R>>1;
            if(a[mid].fi<=cur)
            {
                L=mid;
            }
            else
            {
                R=mid;
            }
        }
        ans1=L;
        L=0,R=n+1;
        while(L+1<R)
        {
            int mid=L+R>>1;
            if(nd[mid]<=x)
            {
                L=mid;
            }
            else
            {
                R=mid;
            }
        }
        ans2=L;
        //cout<<ans1<<' '<<ans2<<' ';
        cout<<x+pre[min(ans1,ans2)]<<' ';
    }
    cout<<'\n';
}
void solveA()//Qrlogn
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].se;
    }
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].fi;
        bk[i]=0;
    }
    a[n+1].fi=1000001001;
    a[0].fi=-1000001001;
    a[0].se=a[n+1].se=0;
    while(q--)
    {
        int x,y,t;
        cin>>x>>y>>t;
        int cur,L=0,R=n+1;
        while(L+1<R)
        {
            int mid=L+R>>1;
            if(a[mid].fi<y)
            {
                L=mid;
            }
            else
            {
                R=mid;
            }
        }
        for(int i=1;i<=n;i++)
        {
            bk[i]=0;
        }
        cur=R;
        //cout<<cur<<' ';
        int f=1;
        while(t)
        {
            if(t>=abs(a[cur].fi-y))
            {
                t-=abs(a[cur].fi-y);
                y=a[cur].fi;
            }
            else
            {
                y+=f*t;
                t=0;
            }
            if(a[cur].fi==y)
            {
                if(bk[cur])
                {
                    //cout<<"b"<<cur<<' ';
                    cur+=f;
                }
                else if(x>=a[cur].se)
                {
                    x+=a[cur].se;
                    //cout<<cur<<' ';
                    bk[cur]=1;
                    cur+=f;
                }
                else
                {
                    f=-f;
                    cur+=f;
                }
            }
            if(cur==n+1||cur==0)
            {
                break;
            }
        }
        cout<<x<<' ';
    }
    cout<<'\n';
}
void solveB()//Q(30+logn)
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].se;
        pre[i]=pre[i-1]+a[i].se;
    }
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].fi;
        b[i].fi=i-1;
        b[i].se=i+1;
    }
    b[0].se=1;
    b[n+1].fi=n;
    a[n+1].fi=1000001001;
    a[0].fi=-1000001001;
    a[0].se=a[n+1].se=0;
    int cnt=0;
    while(q--)
    {
        int x,y,t;
        cin>>x>>y>>t;
        int cur,L=0,R=n+1;
        while(L+1<R)
        {
            int mid=L+R>>1;
            if(a[mid].fi<y)
            {
                L=mid;
            }
            else
            {
                R=mid;
            }
        }
        cur=R;
        if(cur==n+1)
        {
            cout<<x<<' ';
            continue;
        }
        //cout<<cur<<' ';
        int f=1;
        int mL=n+1,mR=0;
        while(t)
        {
            if(t>=abs(a[cur].fi-y))
            {
                t-=abs(a[cur].fi-y);
                y=a[cur].fi;
            }
            else
            {
                y+=f*t;
                t=0;
            }
            if(a[cur].fi==y)
            {
                if(x>=a[cur].se)
                {
                    x+=a[cur].se;
                    //cout<<cur<<' ';
                    b[b[cur].fi].se=b[cur].se;
                    b[b[cur].se].fi=b[cur].fi;
                    mL=min(mL,cur);
                    mR=max(mR,cur);
                    if(f==1)
                    {
                        cur=b[cur].se;
                    }
                    else
                    {
                        cur=b[cur].fi;
                    }
                }
                else
                {
                    f=-f;
                    if(f==1)
                    {
                        cur=b[cur].se;
                    }
                    else
                    {
                        cur=b[cur].fi;
                    }
                }
            }
            if(cur==n+1||cur==0)
            {
                break;
            }
            if(f==1&&x<a[cur].se&&x<a[b[cur].fi].se)
            {
                break;
            }
            if(f==-1&&x<a[cur].se&&x<a[b[cur].se].se)
            {
                break;
            }
            if(x>=30)
            {
                if(f==1)
                {
                    int L=cur-1,R=n+1;
                    while(L+1<R)
                    {
                        int mid=L+R>>1;
                        if(y+t>=a[mid].fi)
                        {
                            L=mid;
                        }
                        else
                        {
                            R=mid;
                        }
                    }
                    x+=pre[L]-pre[mR];
                }
                else
                {
                    int L=0,R=cur+1;
                    while(L+1<R)
                    {
                        int mid=L+R>>1;
                        if(y-t<=a[mid].fi)
                        {
                            R=mid;
                        }
                        else
                        {
                            L=mid;
                        }
                    }
                    x+=pre[mL-1]-pre[R-1];
                }
                break;
            }
        }
        for(int i=mL-1;i<=mR+1;i++)
        {
            b[i].fi=i-1;
            b[i].se=i+1;
        }
        //cerr<<"done:"<<(++cnt)<<' ';
        cout<<x<<' ';
    }
    cout<<'\n';
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    off;
    cin>>c>>T;
    int cnt=0;
    while(T--)
    {
        /*if((1+cnt)==21)
        {
            cin>>n>>q;
            cerr<<'\n'<<n<<' '<<q<<'\n';
            for(int i=1;i<=n;i++)
            {
                cin>>a[i].se;
                cerr<<a[i].se<<' ';
            }cerr<<'\n';
            for(int i=1;i<=n;i++)
            {
                cin>>a[i].fi;
                cerr<<a[i].fi<<' ';
            }cerr<<'\n';
            while(q--)
            {
                int x,y,t;
                cin>>x>>y>>t;
                cerr<<x<<' '<<y<<' '<<t<<'\n';
            }
            break;
        }*/
        if(15<=c&&c<=17)
        {
            solveC();
        }
        if(1<=c&&c<=6&&c!=2)
        {
            solveA();
        }
        if(c==2||(10<=c&&c<=12))
        {
            solveB();
        }
        //cerr<<(++cnt)<<' ';
    }
    return 0;
}
/*
1 1
6 6
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 1
1000000000 -5 1
1000000000 -5 2
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000
*/
/*
2 2
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
6 6
5 6 8 5 7 1
-6 -4 -2 0 2 4
4 1 1
4 1 2
4 1 3
4 1 4
4 1 1000
4 1 1001
*/
/*
2 1
3 6
30 30 30
-1 0 1
11 1000000000 2147483649
11 1000000000 1000000000000000
12 1000000000 1
12 1000000000 1000
12 1000000000 1001
12 1000000000 2147483647
*/
/*
2 2
6 6
13 30 7 24 4 19
-707134032 -707134029 -707134026 -707134023 -707134020 -707134017
6 -707134018 1
6 -707134018 1
6 -707134018 2
6 -707134018 1000000000000000
19 -707134033 667834274612669
992571578 -707134016 239228168231675
*/
/*
2 1
6 1
19 18 9 15 22 16
-273529667 -273529664 -273529661 -273529658 -273529655 -273529652
24 -273529665 3
*/
