#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int a[N],x[N];
int sum[N];
int maxx[N][22][2];
int f(int l,int r,int k)
{
    int x=__lg(r-l);
    return max(maxx[l][x][k],maxx[r-(1ll<<x)+1][x][k]);
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int c,t;
    cin>>c>>t;
    int Case=0;
    while(t--)
    {
        ++Case;
        //memset(sum,0,sizeof sum);
        //memset(maxx,0,sizeof maxx);
        //memset(a,0,sizeof a);
        //memset(x,0,sizeof x);
        int n,q;
        cin>>n>>q;
       // if(Case==1) cerr<<n<<" "<<q<<endl;
        for(int i=0;i<=n+4;i++) sum[i]=0;
        for(int j=0;j<=21;j++)
        {
            for(int i=0;i<=n+4;i++) maxx[i][j][0]=maxx[i][j][1]=0;
        }
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
            //if(Case==29) cerr<<a[i]<<" ";
            maxx[i][0][0]=a[i]-sum[i-1];
            maxx[i][0][1]=2*a[i]+sum[i-1];
            sum[i]=sum[i-1]+a[i];
        }
        sum[n+1]=sum[n];
        //if(Case==29) cerr<<endl;
        //for(int i=1;i<=n;i++) cout<<maxx[i][0][0]<<" ";
        //cout<<endl;
        //for(int i=1;i<=n;i++) cout<<maxx[i][0][1]<<" ";
        //cout<<endl;
        for(int i=1;i<=n;i++) cin>>x[i];
        /*if(Case==29)
        {
            for(int i=1;i<=n;i++) cerr<<x[i]<<" ";
            cerr<<endl;
        }*/
        //for(int i=1;i<=n;i++) cout<<maxx[i][0]<<" ";
        //cout<<endl;
        for(int i=1;i<=20;i++)
        {
            for(int j=1;j<=n;j++)
            {
                for(int k=0;k<2;k++)
                {
                    if(j+(1<<(i-1))>n) maxx[j][i][k]=maxx[j][i-1][k];
                    else maxx[j][i][k]=max(maxx[j][i-1][k],maxx[j+(1ll<<(i-1))][i-1][k]);
                }
            }
        }
        /*int Q;
        cin>>Q;
        while(Q--)
        {
            int l,r;
            cin>>l>>r;
            cout<<f(l,r)<<endl;
        }*/
        //for(int i=1;i<=n;i++) cin>>x[i];
        x[n+1]=1e18;
        a[0]=LONG_LONG_MAX;
        a[n+1]=LONG_LONG_MAX;
        while(q--)
        {
            //cerr<<Case<<" "<<q<<endl;
            int b,y,r;
            cin>>b>>y>>r;
            int Tim=0;
            int op=1;
            int L=lower_bound(x+1,x+n+2,y)-x-1;
            int R=lower_bound(x+1,x+n+2,y)-x;
            int Sum=b;
            Tim=0;
            while(true)
            {
                if(op==1)
                {
                    if(R==n+1) break;
                    else
                    {
                        bool flag=false;
                        while(true)
                        {
                            if(R>n) {flag=true;break;}
                            if(Tim+abs(y-x[R])>r) {flag=true;break;}
                            Tim+=abs(y-x[R]);
                            y=x[R];
                            if(Sum<a[R]) break;
                            Sum+=a[R];
                            R++;
                        }
                        if(flag) break;
                    }
                    op^=1;
                    if(Sum<a[L]) break;
                }
                else
                {
                    if(L==0) break;
                    else
                    {
                        bool flag=false;
                        while(true)
                        {
                            if(L<1) {flag=true;break;}
                            if(Tim+abs(y-x[L])>r) {flag=true;break;}
                            Tim+=abs(y-x[L]);
                            y=x[L];
                            if(Sum<a[L]) break;
                            Sum+=a[L];
                            L--;
                        }
                        if(flag) break;
                    }
                    op^=1;
                    if(Sum<a[R]) break;
                }
            }
            cout<<Sum<<" ";
        }
        cout<<endl;
    }
    return 0;
}
