#include<iostream>
#include<algorithm>
using namespace std;
int c,t,n,q,a[1000010],x[100000010],s[100010],es[1000010],bs[1000010],b,y,r,s1[1000010],t1,s2[1000010],t2;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i],s[i]=a[i]+s[i-1],bs[i]=a[i]+s[i],es[i]=a[i]-s[i-1];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        for(int i=1;i<=q;i++)
        {
            cin>>b>>y>>r;
            int k=(lower_bound(x+1,x+1+n,y)-x);
            cout<<k<<" ";
            for(int j=1;j<=k;j++)
            {
                while(bs[j]>=bs[s1[t1]]&&t1>=0)
                    t1--;
                s1[++t1]=j;
            }
            for(int j=n;j>=k+1;j--)
            {
                while(es[j]>=es[s2[t2]]&&t2>=0)
                    t2--;
                s2[++t2]=j;
            }
            int cnt,zf=0,fl=1,now=y,nh=k,nt=k;
            while(r>0)
            {
                int nex=0;
                if(fl)
                {
                    while(b-s[nh]>=es[s2[t2]]&&t2>=0)
                        t2--;
                    if(t2==-1)
                    {
                        if(now+r>=x[n])
                        {
                            cout<<b+s[n]-s[nh]<<" ";
                            zf=1;
                            break;
                        }
                        else
                        {
                            int c=lower_bound(x+1,x+1+n,now+r)-x;
                            cout<<b+s[c]-s[nh]<<" ";
                            zf=1;
                            break;
                        }
                    }
                    nex=s2[t2];
                    if(nex-1==nt)
                    {
                        cout<<b+s[nt]-s[nh]<<" ";
                        zf=1;
                        break;
                    }
                    if(now+r<x[nex])
                    {
                        int c=lower_bound(x+1,x+1+n,now+r)-x;
                        cout<<b+x[c]-nh<<" ";
                        zf=1;
                        break;
                    }
                    else
                    {
                        nt=nex-1;
                        r-=x[nex]-now;
                        now=x[nex];
                    }
                }
                else
                {
                    while(b+s[nt]>=es[s1[t1]]&&t1>=0)
                        t1--;
                    if(t1==-1)
                    {
                        if(now-r<=x[1])
                        {
                            cout<<b+s[nt]<<" ";
                            zf=1;
                            break;
                        }
                        else
                        {
                            int c=lower_bound(x+1,x+1+n,now-r)-x;
                            if(x[c]==now-r)
                                c--;
                            cout<<b+s[nt]-s[c]<<" ";
                            zf=1;
                            break;
                        }
                    }
                    nex=s2[t2];
                    if(nex==nh)
                    {
                        cout<<b+s[nt]-s[nh]<<" ";
                        zf=1;
                        break;
                    }
                    if(now+r<x[nex])
                    {
                        int c=lower_bound(x+1,x+1+n,now-r)-x;
                            if(x[c]==now-r)
                                c--;
                            cout<<b+s[nt]-s[c]<<" ";
                            zf=1;
                            break;
                    }
                    else
                    {
                        nh=nex;
                        r-=now-x[nex];
                        now=x[nex];
                    }

                }
            }
            if(!zf)
                cout<<b+s[nt]-s[nh]<<" ";
            cout<<endl;
        }
        //sort(bv+1,bv+1+q,cmp);
        //for(int i=1,j=1;i<=n;i++)
        //{
        //    while(bv[j].y<x[i])
        //    {

        //    }

        //}

    }
    return 0;
}
