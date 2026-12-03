#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int a[maxn],n,rpos[maxn][32],rtot[maxn],lpos[maxn][32],ltot[maxn],q,x[maxn],kk=0;
long long pre[maxn];
void solve()
{
    cin>>n>>q;
    if(kk==99989)
        cerr<<n<<" "<<q<<"\n";
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
        ltot[i]=1;
        rtot[i]=1;
        memset(lpos[i],-1,sizeof(lpos[i]));
        memset(rpos[i],-1,sizeof(rpos[i]));
        lpos[i][1]=i;
        rpos[i][1]=i;
        if(kk==99989)
        cerr<<a[i]<<" ";
    }
    if(kk==99989)
        cerr<<"\n";
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
         if(kk==99989)
        cerr<<x[i]<<" ";
    }
      memset(lpos[0],-1,sizeof(lpos[0]));
        memset(rpos[0],-1,sizeof(rpos[0]));
      memset(lpos[n+1],-1,sizeof(lpos[n+1]));
        memset(rpos[n+1],-1,sizeof(rpos[n+1]));
    for(int i=1;i<=n;i++)
    {
        int lt=0,rt=i;
        while(lt+1!=rt)
        {
            int mid=(lt+rt)>>1;
            // cerr<<" "<<i<<" "<<mid<<" "<<pre[i-1]-pre[mid-1]<<" "<<a[i]<<"\n";
            if(pre[i-1]-pre[mid-1]<a[i])
                rt=mid;
            else
                lt=mid;
        }
        // cerr<<i<<" "<<rt<<"\n";
        for(int j=rt;j<i;j++)
        {
            rpos[j][++rtot[j]]=i;
        }
    }
    for(int i=n;i>=1;i--)
    {
        int lt=i,rt=n+1;
        while(lt+1!=rt)
        {
            int mid=(lt+rt)>>1;
            if(pre[mid]-pre[i]<a[i])
                lt=mid;
            else
                rt=mid;
        }
        for(int j=i+1;j<=lt;j++)
            lpos[j][++ltot[j]]=i;
    }
    while(q--)
    {
        int b,y;
        long long k;
        cin>>b>>y>>k;
//  if(kk==99989)
//         cerr<<b<<" "<<y<<" "<<k<<"\n";
        int lt=b,rt=b,l=0,r=0,pos=1,rlim=0,llim=0;;
        long long sum=b;
        lt=lower_bound(x+1,x+n+1,y)-x;
        rt=lt-1;
        int gl=rt,gr=lt;
        // cerr<<gl<<" "<<gr<<"\n";
        int tot=0;
        while(k)
        {
            // cerr<<"114514\n";
            // if(kk==99989)
            //     cerr<<y<<" "<<lt<<" "<<rt<<" "<<pos<<" "<<r<<" "<<y<<"\n";
            int ltt=lt,rtt=rt;
            if(pos==1)
            {
                rlim=0;
                ++r;
                if(rpos[gr][r]==-1)
                {
                    if(rt==n)
                        break;
                    int llt=rt,rrt=n+1;
                   
                    while(llt+1!=rrt)
                    {
                        int mid=(llt+rrt)>>1;
                        // if(kk==99989)
                        // cerr<<mid<<" "<<x[mid]-y<<" "<<k<<"\n";
                        if(x[mid]-y<=k)
                        {
                            llt=mid;
                        }else  
                            rrt=mid;
                    }
                    rt=llt;
                    break;
                }
                // if(kk==99989)
                //     cerr<<pre[rpos[gr][r]-1]-pre[lt-1]+b<<" "<<<<"\n";
                if(pre[rpos[gr][r]-1]-pre[lt-1]+b>=a[rpos[gr][r]])
                {
                    if(x[rpos[gr][r]]-y>k)
                    {
                        int llt=rt,rrt=rpos[gr][r]+1;
                        while(llt+1!=rrt)
                        {
                            int mid=(llt+rrt)>>1;
                            if(x[mid]-y<=k)
                            {
                                llt=mid;
                            }else  
                                rrt=mid;
                        }
                        rt=llt;
                        break;
                    }
                    k-=(x[rpos[gr][r]]-y);
                    rt=rpos[gr][r];
                    y=x[rpos[gr][r]];
                }else
                {
                    if(x[rpos[gr][r]]-y>k)
                    {
                        int llt=rt,rrt=rpos[gr][r]+1;
                        while(llt+1!=rrt)
                        {
                            int mid=(llt+rrt)>>1;
                            if(x[mid]-y<=k)
                            {
                                llt=mid;
                            }else  
                                rrt=mid;
                        }
                        rt=llt;
                        break;
                    }
                    k-=x[rpos[gr][r]]-y;
                    y=x[rpos[gr][r]];
                    pos=0;
                    rt=rpos[gr][r]-1;
                    // cerr<<rt<<"\n";
                    r--;
                    rlim=1;
                }

            }else
            {
                llim=0;
                 ++l;
                if(lpos[gl][l]==-1)
                {
                    if(lt==1)
                        break;
                    int llt=0,rrt=lt;
                    while(llt+1!=rrt)
                    {
                        int mid=(llt+rrt)>>1;
                        if(y-x[mid]<=k)
                        {
                            rrt=mid;
                        }else  
                            llt=mid;
                    }
                    lt=rrt;
                    break;
                }
                if(pre[rt]-pre[lpos[gl][l]]+b>=a[lpos[gl][l]])
                {
                    if(y-x[lpos[gl][l]]>k)
                    {
                        if(lt==1)
                        break;
                        int llt=0,rrt=lt;
                        while(llt+1!=rrt)
                        {
                            int mid=(llt+rrt)>>1;
                            if(y-x[mid]<=k)
                            {
                                rrt=mid;
                            }else  
                                llt=mid;
                        }
                        lt=rrt;
                        break;
                    }
                    k-=(y-x[lpos[gl][l]]);
                    lt=lpos[gl][l];
                    y=x[lpos[gl][l]];
                }else
                {
                     if(y-x[lpos[gl][l]]>k)
                    {
                        if(lt==1)
                        break;
                        int llt=0,rrt=lt;
                        while(llt+1!=rrt)
                        {
                            int mid=(llt+rrt)>>1;
                            if(y-x[mid]<=k)
                            {
                                rrt=mid;
                            }else  
                                llt=mid;
                        }
                        lt=rrt;
                        break;
                    }
                    k-=y-x[lpos[gl][l]];
                    y=x[lpos[gl][l]];
                    pos=1;
                    lt=lpos[gl][l]+1;
                    l--;
                    llim=1;
                }
            }
            // cerr<<lt<<" "<<rt<<" "<<k<<" "<<pos<<"\n";
            if(lt==ltt&&rt==rtt)
            {
                tot++;
            }else
                tot=0;
            if(tot>=2)
                break;

        }
        // cerr<<lt<<" "<<rt<<"\n";
        cout<<pre[rt]-pre[lt-1]+b<<" ";
    }
    cout<<"\n";
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    { 
        solve();
       
    }
}