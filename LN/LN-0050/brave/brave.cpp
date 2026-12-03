#include<bits/stdc++.h>
#define int long long
using namespace std;
struct dr{
    int st;
    int x;
}s[200005];
int sum[200005];
int mx[200005];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c1,t;
    cin>>c1>>t;
    int k1=0;
    while(t--)
    {
        if(c1<=9)
        {
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>s[i].st;
            }
            for(int i=1;i<=n;i++)
            {
                cin>>s[i].x;
            }
            while(q--)
            {
                int b,y,r;
                cin>>b>>y>>r;
                int zuo=1,you=n;
                while(zuo<=you)
                {
                    int mid=(zuo+you)/2;
                    if(s[mid].x>y)
                        you=mid-1;
                    else
                        zuo=mid+1;
                }
                int lf=zuo-1;
                int ri=lf+1;
                int cs=0;
                s[n+1].x=9999999999999999;
                s[0].x=-999999999999999;
                int c=s[ri].x-y;
                //cout<<lf<<' '<<ri<<endl;
                while(r>=abs(c))
                {
                    cs++;
                    y+=c;
                    r-=abs(c);
                    if(c>0)
                    {
                        if(ri>n)
                            break;
                        if(b>=s[ri].st)
                        {
                            b+=s[ri].st;
                            ri++;
                            c=s[ri].x-y;
                            if(ri>n)
                                break;
                        }
                        else
                        {
                            c=s[lf].x-y;
                            if(s[lf].st>b)
                                break;
                        }
                    }
                    else
                    {
                        if(lf<1)
                            break;
                        if(b>=s[lf].st)
                        {
                            b+=s[lf].st;
                            lf--;
                            c=s[lf].x-y;
                            if(lf<1)
                                break;
                        }
                        else
                        {
                            c=s[ri].x-y;
                            if(s[ri].st>b)
                                break;
                        }
                    }
                }
                cout<<b<<' ';
            }
            cout<<endl;
        }
        else if(c1>=10&&c1<=12)
        {
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>s[i].st;
            }
            for(int i=1;i<=n;i++)
            {
                cin>>s[i].x;
            }
            for(int i=1;i<=n;i++)
                sum[i]=sum[i-1]+s[i].st;
            while(q--)
            {
                k1++;
                int b,y,r;
                cin>>b>>y>>r;
                int zuo=1,you=n;
                while(zuo<=you)
                {
                    int mid=(zuo+you)/2;
                    if(s[mid].x>y)
                        you=mid-1;
                    else
                        zuo=mid+1;
                }
                int lf=zuo-1;
                int ri=lf+1;
                int cs=0;
                s[n+1].x=999999999999999999;
                s[0].x=-99999999999999999;
                int c=s[ri].x-y;
                //cout<<lf<<' '<<ri<<endl;
                while(r>=abs(c)&&cs<70)
                {
                    cs++;
                    y+=c;
                    r-=abs(c);
                    if(c>0)
                    {
                        if(ri>n)
                            break;
                        if(b>=s[ri].st)
                        {
                            b+=s[ri].st;
                            ri++;
                            c=s[ri].x-y;
                            if(ri>n)
                                break;
                        }
                        else
                        {
                            c=s[lf].x-y;
                            if(s[lf].st>b)
                                break;
                        }
                    }
                    else
                    {
                        if(lf<1)
                            break;
                        if(b>=s[lf].st)
                        {
                            b+=s[lf].st;
                            lf--;
                            c=s[lf].x-y;
                            if(lf<1)
                                break;
                        }
                        else
                        {
                            c=s[ri].x-y;
                            if(s[ri].st>b)
                                break;
                        }
                    }
                }
                //cout<<r<<' '<<c<<endl;
                if(r<abs(c))
                {
                    cout<<b<<' ';
                    continue;
                }
                //cout<<b<<' ';
                if(c<0)
                {
                    int k=y-r;
                    int lft=0,rig=lf+1;
                    while(lft<=rig)
                    {
                        int mid=(lft+rig)/2;
                        if(k>=s[mid].x)
                            lft=mid+1;
                        else
                            rig=mid-1;
                    }
                    //cout<<lft<<' '<<lf<<endl;
                    cout<<b+sum[lf]-sum[lft-1]<<' ';
                }
                else
                {
                    int k=y+r;
                    int lft=ri,rig=n;
                    while(lft<=rig)
                    {
                        int mid=(lft+rig)/2;
                        if(k>=s[mid].x)
                            lft=mid+1;
                        else
                            rig=mid-1;
                    }
                    //cout<<rig<<' '<<ri<<endl;
                    cout<<b+sum[rig]-sum[ri-1]<<' ';
                }
            }
            cout<<endl;
        }
        else if(15<=c1&&c1<=17)
        {
            int n,q;
            cin>>n>>q;
            int str=0;
            for(int i=1;i<=n;i++)
            {
                cin>>s[i].st;
                if(str<s[i].st)
                {
                    mx[i]=mx[i-1]+s[i].st-str;
                    str=s[i].st;
                }
                else
                    mx[i]=mx[i-1];
                str+=s[i].st;
                sum[i]=sum[i-1]+s[i].st;
            }
            for(int i=1;i<=n;i++)
            {
                cin>>s[i].x;
            }
            while(q--)
            {
                int b,y,r;
                cin>>b>>y>>r;
                //cout<<b<<endl;
                int lf=1,ri=n;
                while(lf<=ri)
                {
                    int mid=(lf+ri)/2;
                    //cout<<b<<' '<<mx[mid]<<' '<<mid<<endl;
                    if(b>=mx[mid])
                        lf=mid+1;
                    else
                        ri=mid-1;
                }
                int mx1=ri;
                lf=1;ri=n;
                int k=y+r;
                while(lf<=ri)
                {
                    int mid=(lf+ri)/2;
                    if(k>=s[mid].x)
                        lf=mid+1;
                    else
                        ri=mid-1;
                }
                int mx2=ri;
                cout<<b+sum[min(mx1,mx2)]<<' ';
            }
            cout<<endl;
        }
        else
        {
            int n,q;
            cin>>n>>q;
            for(int i=1;i<=n;i++)
            {
                cin>>s[i].st;
            }
            for(int i=1;i<=n;i++)
            {
                cin>>s[i].x;
            }
            while(q--)
            {
                int b,y,r;
                cin>>b>>y>>r;
                int zuo=1,you=n;
                while(zuo<=you)
                {
                    int mid=(zuo+you)/2;
                    if(s[mid].x>y)
                        you=mid-1;
                    else
                        zuo=mid+1;
                }
                int lf=zuo-1;
                int ri=lf+1;
                int cs=0;
                s[n+1].x=9999999999999999;
                s[0].x=-999999999999999;
                int c=s[ri].x-y;
                //cout<<lf<<' '<<ri<<endl;
                while(r>=abs(c))
                {
                    cs++;
                    y+=c;
                    r-=abs(c);
                    if(c>0)
                    {
                        if(ri>n)
                            break;
                        if(b>=s[ri].st)
                        {
                            b+=s[ri].st;
                            ri++;
                            c=s[ri].x-y;
                            if(ri>n)
                                break;
                        }
                        else
                        {
                            c=s[lf].x-y;
                            if(s[lf].st>b)
                                break;
                        }
                    }
                    else
                    {
                        if(lf<1)
                            break;
                        if(b>=s[lf].st)
                        {
                            b+=s[lf].st;
                            lf--;
                            c=s[lf].x-y;
                            if(lf<1)
                                break;
                        }
                        else
                        {
                            c=s[ri].x-y;
                            if(s[ri].st>b)
                                break;
                        }
                    }
                }
                cout<<b<<' ';
            }
            cout<<endl;
        }
    }
    return 0;
}
