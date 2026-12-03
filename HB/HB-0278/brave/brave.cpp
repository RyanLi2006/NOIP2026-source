#include <bits/stdc++.h>

using namespace std;
const long long MAXN=5*1e5+5;

long long a[MAXN],x[MAXN],att[MAXN],nxt[MAXN],lst[MAXN];
long long b,y,r;
long long n,q;
long long way=1;
long long last;
long long llast;
long long counter=0;
long long lastb=-1;

//struct P{
//    int loc;
//    int sen;
//}x[MAXN];

void build()
{
    for(long long j=1;j<=n;j++)
    {
        nxt[j-1]=j;
        lst[j]=j-1;
    }
    nxt[n]=0;
    counter=0;
    way=1;
    llast=-1;
    last=-1;
    lastb=-1;
}

long long find1()
{
    long long i=1;
    while(i<n&&x[i]<y)
        i++;
    return i;
}

long long challenge()
{
    long long t=find1();
    if(x[t]==y)
    {
        if(b>=a[t])
        {
            b+=a[t];
            counter++;
            nxt[lst[t]]=nxt[t];
            lst[nxt[t]]=lst[t];
                t=nxt[t];
                t=lst[t];
        }
        else
        {
            way=-way;
                t=nxt[t];
                t=lst[t];
        }

    }
    long long cnt=0;
    while(cnt<=r)
    {
        if(way==1&&y>x[t])
            break;
        if(way==-1&&y<x[t])
            break;
        if(counter==n)
            break;
        cnt+=abs(y-x[t]);
        if(cnt>r)
            break;
        llast=last;
        last=y;
        y=x[t];
        lastb=b;
        if(y==llast&&lastb==b)
            break;
        if(b>=a[t])
        {

            b+=a[t];
            counter++;
            if(t<n)
                nxt[lst[t]]=nxt[t];
            if(t>1)
                lst[nxt[t]]=lst[t];
            if(way==1)
                t=nxt[t];
            else
                t=lst[t];
        }
        else
        {
            way=-way;
            if(way==1)
                t=nxt[t];
            else
                t=lst[t];
        }
    }
    return b;
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,t;
    long long i,j;
    cin>>c>>t;
    for(i=1;i<=t;i++)
    {
        cin>>n>>q;
        for(j=1;j<=n;j++)
        {
            cin>>a[j];
        }
        for(j=1;j<=n;j++)
        {
            cin>>x[j];
        }
        for(j=1;j<=q;j++)
        {
            build();
            cin>>b>>y>>r;
            cout<<challenge()<<" ";
        }
        cout<<endl;
    }
    return 0;
}
