#include<bits/stdc++.h>
using namespace std;
int n,q,t;
long long sum[600005],a[600005],st[600005][32],st2[600005][32],qpow[65];
long long ck(int l,int r,int val)
{
    while(r>=l)
    {
        int mid=(l+r)>>1;
        if(a[mid]>val)
        {
            r=mid-1;
        }
        if(a[mid]<val)
        {
            l=mid+1;
        }
    }
    return r;
}
bool f=true;
long long check(int l,int r,long long val,int s,int k)
{
    while(l<=r)
    {
        int mid=(l+r)>>1;
        long long num=max(st[l][__lg(mid-l+1)],st[mid-qpow[__lg(mid-l+1)]][__lg(mid-l+1)]);
        //cout<<l<<" "<<r<<" "<<num<<" "<<val<<"\n";
        if(num>val)
        {
            r=mid-1;
        }
        else if(num<=val)
        {
            l=mid+1;
        }
    }
    return r;
}
long long check2(int l,int r,long long val,int k)
{
    while(l<=r)
    {
        int mid=(l+r)>>1;
        long long num=abs(a[mid]-k);
        if(num>val)
        {
            r=mid-1;
        }
        else if(num<=val)
        {
            l=mid+1;
        }
    }
    return r;
}
long long check3(int l,int r,long long val)
{
    while(l<=r)
    {
        int mid=(l+r)>>1;
        long long num=max(st2[l][__lg(r-l+1)],st2[r-qpow[__lg(r-l+1)]+1][__lg(r-l+1)]);
        if(num>=val)
        {
            l=mid+1;
        }
        else if(num<val)
        {
            r=mid-1;
        }
    }
    return l;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        qpow[0]=1;
        for(int i=1;i<=60;i++)
        {
            qpow[i]=qpow[i-1]*2;
        }
        for(int i=1;i<=n;i++)
        {
            int tmp=0;
            scanf("%d",&tmp);
            sum[i]=sum[i-1]+tmp;
            st[i][0]=tmp-sum[i-1];
            st2[i][0]=tmp+sum[i];
        }
        for(int i=1;i<=n;i++)
        {
            int tmp=0;
            scanf("%d",&tmp);
            a[i]=tmp;
        }
        long long mask=1;
        for(int i=1;i<=30;i++)
        {
            mask<<1;
            for(int j=1;j<=n;j++)
            {
                if(j+mask<=n)
                {
                    st[j][i]=max(st[j][i-1],st[j+mask/2][i-1]);
                    st2[j][i]=max(st2[j][i-1],st2[j+mask/2][i-1]);
                }
            }
        }
        for(int i=1;i<=q;i++)
        {
            long long b,y,r;
            cin>>b>>y>>r;
            int pos=ck(1,n,y);
            int p1=-1,p2=-1;
            bool f1=true,f2=true;
            while(f1!=false&&f2!=false)
            {
                f1=true,f2=true;
                int ans1=check(pos+1,n,b-sum[pos],y,r);
                if(p1==ans1)
                {
                    f1=false;
                }
                p1=ans1;
                b+=sum[ans1]-sum[pos];
                if(abs(a[ans1]-y)>r)
                {
                    b-=sum[ans1]-sum[pos];
                    b+=abs(sum[check2(pos+1,ans1,r,y)]-sum[pos]);
                    break;
                }
                if(ans1>=n)
                {
                    break;
                }
                r-=(2*abs(a[ans1]-y));
                int ans2=check3(1,pos,b+sum[pos]);
                if(p2==ans2)
                {
                    f2=false;
                }
                p2=ans2;
                b+=abs(sum[pos]-sum[ans2-1]);
                if(abs(a[ans2-1]-y)>r)
                {

                    b-=sum[pos]-sum[ans2];
                    b+=abs(sum[pos]-sum[check2(ans2,pos,r,y)]);
                    break;
                }
                if(ans2<=1)
                {
                    break;
                }
                r-=(2*abs(y-a[ans2-1]));
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}

