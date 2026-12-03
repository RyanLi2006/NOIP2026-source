#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll att[200005],lct[200005],st[25][200005],su[25][200005],pr[200005];
int n,pw2[25],p2[200005];
ll qsm(int l,int r)
{
    return pr[r]-pr[l-1];
}
ll qst(int l,int r)
{
    ll a=st[p2[r-l+1]][l],b=st[p2[r-l+1]][r-pw2[p2[r-l+1]]+1],c=qsm(l,r-pw2[p2[r-l+1]]);
    if(a+c<b)
    {
        // cout<<b-c<<"\n";
        return b-c;
    }
    // cout<<a<<"\n";
    return a;
}
ll qsu(int l,int r)
{
    // cout<<l<<" "<<r<<" ";
    ll a=su[p2[r-l+1]][l],b=su[p2[r-l+1]][r-pw2[p2[r-l+1]]+1],c=qsm(l+pw2[p2[r-l+1]],r);
    if(b+c<a)
    {
        // cout<<a-c<<"\n";
        return a-c;
    }
    // cout<<b<<"\n";
    return b;
}
int solve1(ll at,int R)
{
    int l=R,r=n;
    while(l<=r)
    {
        int mid=((l+r)>>1);
        if(at>=qst(R,mid))
            l=mid+1;
        else
            r=mid-1;
    }
    return r;
}
int solve2(ll at,int L)
{
    // cout<<at<<" "<<L<<"\n";
    int l=1,r=L;
    while(l<=r)
    {
        int mid=((l+r)>>1);
        if(at>=qsu(mid,L))
            r=mid-1;
        else
            l=mid+1;
    }
    // cout<<l<<"\n";
    return l;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    pw2[0]=1;
    lct[0]=-1e18;
    for(int i=1;i<=20;i++)
    {
        pw2[i]=pw2[i-1]*2;
    }
    for(int i=1;i<=2e5;i++)
    {
        p2[i]=p2[i-1];
        if(pw2[p2[i]+1]<=i)
            p2[i]++;
        // cout<<i<<" "<<p2[i]<<"\n";
    }
    int C,T,Q;
    cin>>C>>T;
    while(T--)
    {
        cin>>n>>Q;
        for(int i=1;i<=n;i++)
        {
            cin>>att[i];
            su[0][i]=st[0][i]=att[i];
            pr[i]=pr[i-1]+att[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>lct[i];
        }
        // if(T==72204)
        // {
        //     for(int i=1;i<=n;i++)
        //     {
        //         cout<<att[i]<<" ";
        //     }
        //     cout<<"\n";
        //     for(int i=1;i<=n;i++)
        //     {
        //         cout<<lct[i]<<" ";
        //     }
        //     cout<<"\n";
        // }
        lct[n+1]=1e18;
        for(int i=1;i<=18;i++)
        {
            for(int j=1;j<=n-pw2[i]+1;j++)
            {
                int a=qsm(j,j+pw2[i-1]-1);
                if(st[i-1][j]+a<st[i-1][j+pw2[i-1]])
                    st[i][j]=st[i-1][j+pw2[i-1]]-a;
                else
                    st[i][j]=st[i-1][j];
                a=qsm(j+pw2[i-1],j+pw2[i]-1);
                if(su[i-1][j+pw2[i-1]]+a<su[i-1][j])
                    su[i][j]=su[i-1][j]-a;
                else
                    su[i][j]=su[i-1][j+pw2[i-1]];
                // cout<<j<<" ";
                // cout<<st[i][j]<<" ";
            }
            // cout<<"\n";
        }
        // cout<<"OK"<<"\n";
        while(Q--)
        {
            ll at,pos,ti;
            int mfar,fl=0,l,r,ff=0;
            cin>>at>>pos>>ti;
            // if(T==72204)
            // {
            //     cout<<at<<" "<<pos<<" "<<ti<<"\n";
            // }
            r=lower_bound(lct+1,lct+n+2,pos)-lct;
            // cout<<r<<" ";
            l=r-1;
            while(ti>=0)
            {
                // cout<<at<<" "<<pos<<" "<<ti<<"\n";
                if(!fl)
                {
                    if(r==n+1)
                        break;
                    if(at<att[r])
                    {
                        if(ff)
                            break;
                        ti-=lct[r]-pos+1;
                        pos=lct[r]-1;
                        ff=1;
                        fl=1;
                        continue;
                    }
                    else
                        ff=0;
                    mfar=solve1(at,r);
                    // cout<<mfar<<"\n";
                    if(ti<=lct[mfar+1]-pos)
                    {
                        mfar=upper_bound(lct+r,lct+mfar+1,pos+ti)-lct-1;
                        // cout<<mfar<<"\n";
                        at+=qsm(r,mfar);
                        break;
                    }
                    at+=qsm(r,mfar);
                    r=mfar+1;
                    ti-=lct[mfar+1]-pos+1;
                    pos=lct[mfar+1]-1;
                    fl=1;
                }
                else
                {
                    if(l==0)
                        break;
                    if(at<att[l])
                    {
                        if(ff)
                            break;
                        ti-=pos-lct[l]+1;
                        pos=lct[l]+1;
                        ff=1;
                        fl=0;
                        continue;
                    }
                    else
                        ff=0;
                    mfar=solve2(at,l);
                    // cout<<mfar<<"\n";
                    if(ti<=pos-lct[mfar-1])
                    {
                        mfar=lower_bound(lct+mfar,lct+l+1,pos-ti)-lct;
                        at+=qsm(mfar,l);
                        break;
                    }
                    at+=qsm(mfar,l);
                    l=mfar-1;
                    ti-=pos-lct[mfar-1]+1;
                    pos=lct[mfar-1]+1;
                    fl=0;
                }
            }
            cout<<at;
            if(Q)
                cout<<" ";
        }
        cout<<"\n";
    }
    return 0;
}