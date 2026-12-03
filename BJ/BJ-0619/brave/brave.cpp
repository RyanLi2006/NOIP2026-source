#include<bits/stdc++.h>
using namespace std;
struct Node
{
    long long l,r,sum,lz;//sum:a的和（这样不会重复计数）
}tr[4*500002];
long long a[500002],x[500002],sumaq[500002],sumah[500002],zhiq[500002],zhih[500002],stq[500002][22],sth[500002][22],lg[500002];//sumaq[]:a[]的前缀和 sumah[]:a[]的后缀和 b+a[s]+a[s+1]+……+a[t-1]>=a[t]  b>=a[t]-(a[s]+a[s+1]+……+a[t-1])  设zhi[t]=a[t]-(a[1]+a[2]+……+a[t-1]) 那么只要b>=最大的（[s,r]的范围内）zhi[t]+sum[s-1]就可以到达 r
bool vis[500002];//vis[i]:节点i是否已经当过转向点
long long querymaxq(long long l,long long r)
{
    long long k=lg[r-l+1];
    return max(stq[l][k],stq[r-(1<<k)+1][k]);
}
long long querymaxh(long long l,long long r)
{
    long long k=lg[r-l+1];
    return max(sth[l][k],sth[r-(1<<k)+1][k]);
}
void push_up(long long p)
{
    tr[p].sum=tr[2*p].sum+tr[2*p+1].sum;
}
void Build(long long p,long long bl,long long br)
{
    tr[p].l=bl,tr[p].r=br,tr[p].sum=0,tr[p].lz=0;
    if(bl==br)
    {
        tr[p].sum=a[bl];
        return;
    }
    long long mid=(bl+br)/2;
    Build(2*p,bl,mid);
    Build(2*p+1,mid+1,br);
    push_up(p);
}
void push_down(long long p)
{
    if(tr[p].lz==1)//这一段清零
    {
        tr[2*p].sum=0,tr[2*p+1].sum=0;
        tr[2*p].lz=1,tr[2*p+1].lz=1;
        tr[p].lz=0;
    }
}
void update(long long p,long long ul,long long ur)//这一段清零
{
    if(ul<=tr[p].l&&tr[p].r<=ur)
    {
        tr[p].sum=0,tr[p].lz=1;
        return;
    }
    push_down(p);
    long long mid=(tr[p].l+tr[p].r)/2;
    if(ur<=mid)
        update(2*p,ul,ur);
    else if(ul>mid)
        update(2*p+1,ul,ur);
    else
        update(2*p,ul,ur),update(2*p+1,ul,ur);
    push_up(p);
}
long long querysum(long long p,long long ql,long long qr)
{
    if(ql<=tr[p].l&&tr[p].r<=qr)
        return tr[p].sum;
    push_down(p);
    long long mid=(tr[p].l+tr[p].r)/2;
    if(qr<=mid)
        return querysum(2*p,ql,qr);
    else if(ql>mid)
        return querysum(2*p+1,ql,qr);
    else
        return querysum(2*p,ql,qr)+querysum(2*p+1,ql,qr);
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    long long c,t;
    cin>>c>>t;
    lg[1]=0;
    for(long long i=2;i<=500000;i++)
        lg[i]=lg[i/2]+1;
    while(t--)
    {
        long long n,q;
        cin>>n>>q;
        for(long long i=1;i<=n;i++)
            cin>>a[i],sumaq[i]=sumaq[i-1]+a[i],vis[i]=false;
        for(long long i=n;i>=1;i--)
            sumah[i]=sumah[i+1]+a[i];
        Build(1,1,n);
        for(long long i=1;i<=n;i++)
            cin>>x[i];
        for(long long i=1;i<=n;i++)
            zhiq[i]=a[i]-sumaq[i-1],stq[i][0]=zhiq[i];
        for(long long i=n;i>=1;i--)
            zhih[i]=a[i]-sumah[i+1],sth[i][0]=zhih[i];
        for(long long j=1;j<=20;j++)
        {
            for(long long i=1;i+(1<<j)-1<=n;i++)
                stq[i][j]=max(stq[i][j-1],stq[i+(1<<(j-1))][j-1]);
        }
        for(long long j=1;j<=20;j++)
        {
            for(long long i=1;i+(1<<j)-1<=n;i++)
                sth[i][j]=max(sth[i][j-1],sth[i+(1<<(j-1))][j-1]);
        }
        while(q--)
        {
            long long b,y,r,chu,zuobiao;//有个关键性质：至多logn次反弹（因为每次反弹后若想回来必须升级武器，而每升级一次至少*2）    看最终的最左边能打到哪里和右边能打到哪里
            cin>>b>>y>>r;
            if(y>x[n])//比所有怪兽都靠后
            {
                cout<<b<<" ";
                continue;
            }
            long long ll=1,rr=n;//二分初始在哪个怪兽的前面，这个位置的后面一个怪兽
            while(ll<rr)
            {
                long long mid=(ll+rr)/2;
                if(y>x[mid])
                    ll=mid+1;
                else
                    rr=mid;
            }
            chu=ll-1,zuobiao=y;
            long long fangxiang=1,haoshi=0;//方向：   1：前   2：后
            bool f=false;
            while(haoshi<r)
            {
                if(f)
                    break;
                if(fangxiang==1)
                {
                    if(b<a[chu+1])//第一个都打不过
                    {
                        haoshi+=x[chu+1]-zuobiao;
                        zuobiao=chu+1,chu=chu+1;
                        fangxiang=2;
                        if(vis[chu+1])
                        {
                            f=true;
                            break;
                        }
                        vis[chu+1]=true;
                    }
                    else
                    {
                        if(chu==n)
                        {
                            f=true;
                            break;
                        }
                        if(b>=querymaxq(chu+1,n)+sumaq[chu])//全都能打过
                        {
                            if(haoshi+x[n]-zuobiao<=r)//全都可以
                            {
                                b+=querysum(1,chu+1,n);
                                f=true;
                                break;
                            }
                            long long lz=chu+1,rz=n;//二分最后到哪里时间不够了
                            while(lz<rz)
                            {
                                long long mid=(lz+rz)/2;
                                if(haoshi+x[mid]-zuobiao>r)
                                    rz=mid;
                                else
                                    lz=mid+1;
                            }
                            if(lz>chu+1)//防止lz=chu下一行越界
                                b+=querysum(1,chu+1,lz-1);//lz不够了
                            f=true;
                            break;
                        }
                        ll=chu+1,rr=n;//二分最后打到哪里了
                        while(ll<rr)
                        {
                            long long mid=(ll+rr+1)/2;
                            if(b>=querymaxq(chu+1,mid)+sumaq[chu])
                                ll=mid;
                            else
                                rr=mid-1;
                        }
                        if(haoshi+x[ll]-zuobiao>r)//超时了
                        {
                            long long lz=chu,rz=ll;//二分最后到哪里时间不够了
                            while(lz<rz)
                            {
                                long long mid=(lz+rz)/2;
                                if(haoshi+x[mid]-zuobiao>r)
                                    rz=mid;
                                else
                                    lz=mid+1;
                            }
                            if(lz>chu+1)
                                b+=querysum(1,chu+1,lz-1);//lz不够了
                            f=true;
                            break;
                        }
                        b+=querysum(1,chu+1,ll);
                        haoshi+=x[ll]-zuobiao;
                        update(1,chu+1,ll);//这一段的a清零
                        chu=ll,zuobiao=x[ll];//移到ll
                        fangxiang=2;
                        if(vis[ll])//一直撞
                        {
                            f=true;
                            break;
                        }
                        vis[ll]=true;
                    }
                }
                else
                {
                    if(chu==1)
                    {
                        f=true;
                        break;
                    }
                    if(b<a[chu-1])//第一个都打不过
                    {
                        f=true;
                        break;
                    }
                    if(b>=querymaxh(1,chu-1)+sumah[chu])//全都能打过
                    {
                        if(haoshi+zuobiao-x[1]<=r)//全都可以
                        {
                            b+=querysum(1,1,chu-1);
                            f=true;
                            break;
                        }
                        long long lz=1,rz=chu-1;//二分最后到哪里时间不够了
                        while(lz<rz)
                        {
                            long long mid=(lz+rz+1)/2;
                            if(haoshi+zuobiao-x[mid]>r)
                                lz=mid;
                            else
                                rz=mid-1;
                        }
                        if(lz<chu-1)//防止lz=chu下一行越界
                            b+=querysum(1,lz+1,chu-1);//lz不够了
                        f=true;
                        break;
                    }
                    ll=1,rr=chu-1;//二分最后打到哪里了
                    while(ll<rr)
                    {
                        long long mid=(ll+rr+1)/2;
                        if(b>=querymaxh(mid,chu-1)+sumah[chu])
                            ll=mid;
                        else
                            rr=mid-1;
                    }
                    if(haoshi+zuobiao-x[ll]>r)//超时了
                    {
                        long long lz=ll,rz=chu-1;//二分最后到哪里时间不够了
                        while(lz<rz)
                        {
                            long long mid=(lz+rz)/2;
                            if(haoshi+zuobiao-x[mid]>r)
                                lz=mid+1;
                            else
                                rz=mid;
                        }
                        if(lz<chu-1)
                            b+=querysum(1,lz+1,chu-1);//lz不够了
                        f=true;
                        break;
                    }
                    b+=querysum(1,1,chu-1);
                    haoshi+=zuobiao-x[ll];
                    update(1,1,chu-1);//这一段的a清零
                    chu=ll,zuobiao=x[ll];//移到ll
                    fangxiang=1;
                    if(vis[ll])//一直撞
                    {
                        f=true;
                        break;
                    }
                    vis[ll]=true;
                }
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}