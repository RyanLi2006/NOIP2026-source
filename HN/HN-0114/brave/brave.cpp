#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+10;
int c,t,n,q,a[N],b[N],str[N][21],stl[N][21],sum[N],lg[N],cnt;// l go left,r go right
int A,B,T;
int get(int l,int r)
{
    if(l>r)
    return 0;
    return sum[r]-sum[l-1];
}
int getl(int l,int r)
{
    int k=lg[r-l+1];
    return max(stl[l][k],stl[r-(1<<k)+1][k]);
}
int getr(int l,int r)
{
    int k=lg[r-l+1];
    return max(str[l][k],str[r-(1<<k)+1][k]);
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int i=1;i<N-1;i++)
    {
        lg[i]=log2(i);
    }
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)
        {
            str[i][0]=stl[i][0]=a[i];
            stl[i][0]-=get(i+1,n);
            str[i][0]-=get(1,i-1);
        }
        for(int i=1;i<=n;i++)
        {
            cin>>b[i];
        }
        b[0]=-1e18-1,b[n+1]=1e18+1;
        for(int i=1;(1<<i)<=n;i++)
        {
            for(int j=1;j+(1<<i)-1<=n;j++)
            {
                stl[j][i]=max(stl[j][i-1],stl[j+(1<<i-1)][i-1]);
                str[j][i]=max(str[j][i-1],str[j+(1<<i-1)][i-1]);
            }
        }
        while(q--)
        {
            cin>>A>>B>>T;
            int stid=lower_bound(b+1,b+1+n,B)-b;
            int L=stid,R=stid-1,cur=stid-1,flag=1;
            cnt=0;
            while(1)
            {
                if(cnt>=2)
                break;
                int na=get(L,R)+A;
                if(flag==1)//flag = 1 go right
                {
                    if(cur==n)
                    break;
                    int l=R,r=n;
                    while(l!=r)
                    {
                        int mid=(l+r)/2+1;
                        int us=getr(R+1,mid)+sum[R];
                        if(us<=na)
                        {
                            l=mid;
                        }
                        else
                        {
                            r=mid-1;
                        }
                    }
                    if(b[l+1]-B<=T)
                    {
                        T-=b[l+1]-B;
                        B=b[l+1];
                        cur=l+1;
                        if(l==R)
                        cnt++;
                        else
                        cnt=0;
                        R=l;
                        flag=0;
                    }
                    else
                    {
                        l=cur,r=n;
                        while(l!=r)
                        {
                            int mid=(l+r)/2+1;
                            if(b[mid]-B<=T)
                            {
                                l=mid;
                            }
                            else
                            {
                                r=mid-1;
                            }
                        }
                        R=max(R,l);
                        break;
                    }
                }
                else //go left
                {
                    if(cur==1)
                    break;
                    int l=1,r=L;
                    while(l!=r)
                    {
                        int mid=(l+r)/2;
                        int us=getl(mid,L-1)+get(L,n);
                        if(us<=na)
                        {
                            r=mid;
                        }
                        else
                        {
                            l=mid+1;
                        }
                    }
                    if(B-b[r-1]<=T)
                    {
                        T-=B-b[r-1];
                        B=b[r-1];
                        cur=r-1;
                        if(L==r)
                        cnt++;
                        else
                        cnt=0;
                        L=r;
                        flag=1;
                    }
                    else
                    {
                        l=1,r=cur;
                        while(l!=r)
                        {
                            int mid=(l+r)/2;
                            if(B-b[mid]<=T)
                            {
                                r=mid;
                            }
                            else
                            {
                                l=mid+1;
                            }
                        }
                        L=min(L,r);
                        break;
                    }
                }
            }
            cout<<get(L,R)+A<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
//744994373 327204438 4113978461 771054529 3829128490 3903347487