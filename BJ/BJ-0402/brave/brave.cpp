#include<bits/stdc++.h>
using namespace std;
long long a[500007];//攻击力
long long xi[500007];//坐标
long long z[500007];//是否存活
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,t;
    cin>>c>>t;
    long long yy=0,yi=0;
    while(t--)
    {
        long long n,q;
        cin>>n>>q;
        for(long long i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        for(long long i=1;i<=n;i++)
        {
            cin>>xi[i];
            z[i]=1;
        }
        for(long long i=1;i<=q;i++)
        {
            long long b,y,r;//攻击力 起始点 持续时间
            long long fce=1;//方向
            cin>>b>>y>>r;
            long long ll=1,rr=n+1;
            for(long long i=1;i<=n;i++)
            {
                z[i]=1;
            }

            if(c>=15&&c<=17)
            {
                ll=1;
            }
            else if(c>=18&&c<=19)
            {
                if(yi==0)
                {
                    while(ll<rr)
                    {
                        long long mid=(ll+rr)/2;
                        if(xi[mid]<y)
                        {
                            ll=mid+1;
                        }
                        else
                        {
                            rr=mid;
                        }
                    }
                    yi=1;
                    yy=ll;
                }
                else
                {
                    ll=yy;
                }
            }
            else
            {
                while(ll<rr)
                {
                    long long mid=(ll+rr)/2;
                    if(xi[mid]<y)
                    {
                        ll=mid+1;
                    }
                    else
                    {
                        rr=mid;
                    }
                }
            }

            //now,ll==rr==下一个怪物的编号

            long long x=ll,lx=y,lt=0; //当前 编 号 ，上一次 坐 标 LastX，连败次数LoseTime

            while(1)
            {
                if(x<1||x>n)
                {
                    break;
                }

                r-=abs(lx-xi[x]);
                if(r<0)         //timeover Before Arrive
                    break;
                if(b>=a[x])    //win
                {
                    z[x]=0;
                    b+=a[x];
                    lt=0;
                }
                else            //lose
                {
                    fce=-fce;
                    lt++;
                }
                if(r==0)        //timeover
                    break;
                if(lt>=2)       //cycle
                    break;


                lx=xi[x];

                x+=fce;
                while(z[x]==0)
                {
                    x+=fce;
                    if(x<1||x>n)
                    {
                        break;
                    }
                }
            }

            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
