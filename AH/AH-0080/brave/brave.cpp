#include<bits/stdc++.h>
using namespace std;
struct mons{
    long long id,b,y;
    bool operator>(const mons& a) const {return y>a.y;}
    bool operator<(const mons& a) const {return y<a.y;}
};
mons x[500005];
long long c,T,n,q,B,Y,R,op,f[2],tb,ty,ans,ttt,tl,tr,ttl,ttr;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    ttt=0;
    while(T--)
    {
        cin>>n>>q;
        for(long long i=1;i<=n;i++)
        {
            cin>>x[i].b;
            x[i].id=i;
        }
        for(long long i=1;i<=n;i++)cin>>x[i].y;
        for(long long i=0;i<q;i++)
        {
            cin>>B>>Y>>R;
            op=1;
            f[0]=f[1]=0;
            ttl=-1;
            ttr=LONG_LONG_MAX;
            //priority_queue<mons>p1;
            long long l=0,r=n+1,mid;
            x[n+1].y=LONG_LONG_MAX;
            x[0].y=-1*LONG_LONG_MAX;
            while(l<r)
            {
                //cout<<l<<" "<<r<<endl;
                mid=(l+r)/2;
                if(x[mid].y<Y)ans=l=mid+1;
                else ans=r=mid;
            }
            l=ans-1;
            r=ans;
            //cout<<ans<<endl;
            while(1)
            {
                //cout<<l<<" "<<r<<endl;
                if(op)
                {
                    if(r>n)break;
                    tb=x[r].b;
                    ty=x[r].y;
                    if(B>=tb)
                    {
                        //cout<<111;
                        if(ty-Y>R)break;
                        B+=tb;
                        r++;
                        R=R-ty+Y;
                        Y=ty;
                    }
                    else
                    {
                        //cout<<222;
                        if(ty-Y>R)break;
                        tr=ty;
                        f[op]=1;
                        R=R-ty+Y;
                        Y=ty;
                    }
                }
                else
                {
                    if(l<1)break;
                    tb=x[l].b;
                    ty=x[l].y;
                    if(B>=tb)
                    {
                        //cout<<333;
                        if(Y-ty>R)break;
                        B+=tb;
                        l--;
                        R=R-Y+ty;
                        Y=ty;
                    }
                    else
                    {
                        //cout<<444;
                        if(Y-ty>R)break;
                        tl=ty;
                        f[op]=1;
                        R=R-Y+ty;
                        Y=ty;
                    }
                }
                if(f[op])
                {
                    op=(op+1)%2;
                    f[op]=0;
                    if(tl==ttl&&tr==ttr)break;
                    //if(f[op])break;
                }
            }
            cout<<B<<" ";
        }
        cout<<endl;
    }
	return 0;
}
