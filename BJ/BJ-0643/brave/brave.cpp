#include<bits/stdc++.h>
using namespace std;
const int MAXN=5e5+5;
int a[MAXN],x[MAXN],b[MAXN],y[MAXN],st[MAXN];
long long r[MAXN],sr[MAXN],sl[MAXN];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,T,n,q;
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        for(int i=1;i<=q;i++)
            cin>>b[i]>>y[i]>>r[i];
        for(int i=1;i<=q;i++)
            st[i]=lower_bound(x+1,x+n+1,y[i])-x;
        for(int i=1;i<=q;i++)
        {
            if(x[st[i]]-y[i]>r[i])
            {
                cout<<b[i]<<' ';
                continue;
            }
            long long atk=b[i]+(b[i]>=a[st[i]]?a[st[i]]:0),tm=x[st[i]]-y[i];
            int dir=(b[i]>=a[st[i]]?1:-1),L=st[i]-1,R=(b[i]>=a[st[i]]?st[i]+1:st[i]),tR=0,tL=0,lst=st[i];
            while(1)
            {
                if(L<1&&dir==-1)
                    break;
                if(R>n&&dir==1)
                    break;
                if(dir==1)
                {
                    tm+=x[R]-x[lst];
                    lst=R;
                    if(tm>r[i])
                        break;
                    if(atk>=a[R])
                    {
                        atk+=a[R];
                        R++;
                    }
                    else
                    {
                        dir=-1;
                        if(R==tR)
                            break;
                        tR=R;
                    }
                }
                else
                {
                    tm+=x[lst]-x[L];
                    lst=L;
                    if(tm>r[i])
                        break;
                    if(atk>=a[L])
                    {
                        atk+=a[L];
                        L--;
                    }
                    else
                    {
                        dir=1;
                        if(L==tL)
                            break;
                        tL=L;
                    }
                }
            }
            cout<<atk<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
/*
vector<int> Rv,Lv;
        if(c>=15&&c<=19)
        {
            for(int i=st[1];i<=n;i++)
                sr[i]=sr[i-1]+a[i];
            for(int i=st[1]-1;i>=1;i--)
                sl[i]=sl[i+1]+a[i];
            int maxa=0;
            for(int i=st[1];i<=n;i++)
            {
                if(a[i]>2*maxa)
                    Rv.push_back(i);
                maxa=max(maxa,a[i]);
            }
            maxa=0;
            for(int i=st[1]-1;i>=1;i--)
            {
                if(a[i]>2*maxa)
                    Lv.push_back(i);
                maxa=max(maxa,a[i]);
            }
            continue;
        }
*/
