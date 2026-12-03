#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5,INF=2e9;
int n,q,s[N];
int a[N],x[N],s1[N],s2[N];
vector<int> g;
bool flag[N];
int s3[N];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        bool f=1;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            if(a[i]>30)
                f=0;
        }
        for(int i=1;i<=n;i++)
        {
            cin>>x[i];
        }
        s1[0]=s2[n+1]=0;
        for(int i=1;i<=n;i++)
            s1[i]=s1[i-1]+a[i];
        for(int i=n;i>=1;i--)
            s2[i]=s2[i+1]+a[i];
        if(c>=15&&c<=17)
        {
            s3[0]=-INF;
            int now=0;
            for(int i=1;i<=n;i++)
            {
                s[i]=a[i]-now;
                now+=a[i];
            }
            for(int i=1;i<=n;i++)
                s3[i]=max(s3[i-1],s[i]);
            while(q--)
            {
                int b,y,r;
                cin>>b>>y>>r;
                int R=upper_bound(x+1,x+n+1,y+r)-x-1;
                int L=1,mid,ans=0;
                while(L<=R)
                {
                    mid=(L+R)/2;
                    if(s3[mid]>b)
                    {
                        R=mid-1;
                    }
                    else
                    {
                        ans=mid;
                        L=mid+1;
                    }
                }
                b+=s1[ans];
                cout<<b<<' ';
            }
            cout<<'\n';
            continue;
        }
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            int R=lower_bound(x+1,x+n+1,y)-x;
            int L=R-1;
            int dir=1;
            while(1)
            {
                if(b>30&&f)
                {
                    if(dir==1)
                    {
                        int num=upper_bound(x+1,x+n+1,y+r)-x-1;
                        b+=s2[R]-s2[num+1];
                    }
                    else
                    {
                        int num=lower_bound(x+1,x+n+1,y-r)-x;
                        b+=s1[L]-s1[num-1];
                    }
                    break;
                }
                if(dir==1)
                {
                    if(R>n) break;
                    r-=x[R]-y,y=x[R];
                    if(r<0) break;
                    if(a[R]<=b)
                    {
                        flag[R]=0;
                        b+=a[R],R++;
                    }
                    else
                    {
                        if(flag[R])
                            break;
                        flag[R]=1;
                        dir=-1;
                    }
                        
                }
                else
                {
                    if(L<1) break;
                    r-=y-x[L],y=x[L];
                    if(r<0) break;
                    if(a[L]<=b)
                    {
                        flag[L]=0;
                        b+=a[L],L--;
                    }  
                    else
                    {
                        if(flag[L])
                            break;
                        flag[L]=1;
                        dir=1;
                    } 
                }
            }
            flag[L]=flag[R]=0;
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}