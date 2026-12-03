#include<bits/stdc++.h>
using namespace std;
int n,q;
long long ai[500005],pi[500005];
long long st1[25][500005],st2[25][500005];
int L2[500005];
long long pre[500005];
long long rmq(int l,int r,bool op)
{
    int L=L2[r-l+1];
    if(op)
        return max(st1[L][l],st1[L][r-(1<<L)+1]);
    else
        return max(st2[L][l],st2[L][r-(1<<L)+1]);
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int tid,T;
    cin>>tid>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>ai[i];
        for(int i=1;i<=n;i++)
            cin>>pi[i];
        L2[0]=-1;
        for(int i=1;i<=n;i++)
            L2[i]=L2[i/2]+1;
        pre[0]=0;
        for(int i=1;i<=n;i++)
            pre[i]=pre[i-1]+ai[i];
        for(int i=1;i<=n;i++)
            st1[0][i]=ai[i]-pre[i-1],st2[0][i]=ai[i]-(pre[n]-pre[i]);
        for(int i=1;i<=20;i++)
            for(int j=1;j+(1<<i)-1<=n;j++)
            {
                st1[i][j]=max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
                st2[i][j]=max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
            }
        while(q--)
        {
            long long A,pos,tm;
            cin>>A>>pos>>tm;
            int l=0,r=n;
            while(l<r)
            {
                int mid=(l+r+1)/2;
                if(pos>=pi[mid])
                    l=mid;
                else
                    r=mid-1;
            }
            int ipos=l;
            int op=1,L=ipos+1,R=ipos;
            int cb=0;
            while(1)
            {
                if(op==1)
                {
                    l=R,r=n;
                    while(l<r)
                    {
                        int mid=(l+r+1)/2;
                        if(pos+tm>=pi[mid] && rmq(R+1,mid,1)<=A-pre[R])
                            l=mid;
                        else
                            r=mid-1;
                    }
                    if(l==R)
                        cb++;
                    else
                        cb=0;
                    A+=pre[l]-pre[R];
                    if(l==n || A>=ai[l+1])
                        break;
                    tm-=pi[l+1]-pos,pos=pi[l+1];
                    R=l;
                }
                else
                {
                    l=1,r=L;
                    while(l<r)
                    {
                        int mid=(l+r)/2;
                        if(pos-tm<=pi[mid] && rmq(mid,L-1,0)<=A-(pre[n]-pre[L-1]))
                            r=mid;
                        else
                            l=mid+1;
                    }
                    if(l==L)
                        cb++;
                    else
                        cb=0;
                    A+=pre[L-1]-pre[l-1];
                    if(l==1 || A>=ai[l-1])
                        break;
                    tm-=pos-pi[l-1],pos=pi[l-1];
                    L=l;
                }
                op=!op;
                if(cb>=2)
                    break;
            }
            cout<<A<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
