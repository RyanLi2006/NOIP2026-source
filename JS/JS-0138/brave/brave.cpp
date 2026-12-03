#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e5+10;
int caseID,T;
int n,q;
int a[MAXN],x[MAXN];
int f[2010][2010],ff[2010][2010],s[2010][2010];
int att,y,r;
void work()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
    }
    for(int i=1;i<=n;i++)
    {
        for(int j=i;j<=n;j++)
        {
            s[i][j]=s[i][j-1]+a[j];
        }
    }
    x[n+1]=2e18;
    x[0]=-2e18;
    for(int i=n;i>=1;i--)
    {
        f[i][i]=a[i];
        int delta=a[i];
        for(int j=i+1;j<=n;j++)
        {
            f[i][j]=max(a[j]-delta,f[i][j-1]);
            delta+=a[j];
        }
        f[i][n+1]=f[i][n];
    }//From (between Xi-1 and Xi) Towards Xj
    for(int i=2;i<=n+1;i++)
    {
        f[i][i-1]=a[i-1];
        int delta=a[i-1];
        for(int j=i-2;j>=1;j--)
        {
            f[i][j]=max(a[j]-delta,f[i][j+1]);
        }
        f[i][0]=f[i][1];
    }//From (between Xi-1 and Xi) Towards Xj
    for(int i=1;i<=n+1;i++)
    {
        for(int j=0;j<=n+1;j++)
        {
            ff[i][j]=-f[i][j];
            //cerr<<f[i][j]<<" ";
        }
        //cerr<<'\n';
    }
    while(q--)
    {
        cin>>att>>y>>r;
        int towards=1,pos=lower_bound(x+1,x+1+n,y)-x,cnt=0;
        int L=pos,R=pos-1;
        int l=0,rrrrrrrr=0;
        int poss=pos;
        //cerr<<"---";
        while(r>0)
        {
            pos=lower_bound(x+1,x+1+n,y)-x;
            if(towards>0)
            {
                //cerr<<"11111\n";
                int too=upper_bound(f[max(R,poss)]+R,f[max(R,poss)]+n+1,att+s[L][R])-f[max(R,poss)];
                if(f[pos][n]<=att+s[L][R]) too=n+1;
                int rr=upper_bound(x+pos,x+n+1,r+y)-x-1;
                if(too==n+1 && rr>=n)
                {
                    R=n;
                    //cerr<<"======\n"<<r+y<<" "<<pos<<" "<<rr<<endl;
                    break;
                }
                //cout<<too<<" "<<rr<<endl;
                
                pos=min(too,rr);
                R=max(R,min(too-1,rr));
                if(L==l && R==rrrrrrrr) break;
                l=L,rrrrrrrr=R;
                r-=x[pos]-y; 
                y=x[pos];
                if(rr<too) break;
                towards=-1;
            }
            else
            {
                //cerr<<"1-1--1-1-1-1-1-1\n";
                //for(int i=1;i<=n;i++) cerr<<ff[L][i]<<" ";
                int too=lower_bound(ff[L]+1,ff[L]+L-1+1,-att-s[L][R])-ff[L];
                if(f[pos][1]<=att) too=0;
                int rr=lower_bound(x+1,x+pos-1+1,y-r)-x;
                //cerr<<"\n"<<L<<"<->"<<R<<" "<<too<<" "<<rr<<endl;
                if(too==0 && rr<=1)
                {
                    L=1;
                    break;
                }

                pos=max(too,rr);
                L=min(L,max(too+1,rr));
                if(L==l && R==rrrrrrrr) break;
                l=L,rrrrrrrr=R;
                r-=y-x[pos];
                if(rr>too) break;
                towards=1;
            }
            //cerr<<att<<" "<<y<<" "<<pos<<" "<<L<<" "<<R<<" "<<r<<endl;
            
        }
        //cerr<<L<<" "<<R<<'\n';
        cout<<att+s[L][R]<<' ';
    }
    cout<<'\n';
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>caseID>>T;
    while(T--)
    {
        work();
    }
    return 0;
}
/*
1.kale
2.escape
3.TLE
*/
/*
0 1
6 6
362923622 753244496 170020887 257375725 978856287 192068333
-622210924 -622210918 -622210916 -622210914 -622210913 -622210910
259979758 -622210917 369

568585667 -622210942 16
792791472 -622210915 41
854195413 -622210928 489

259979758 -622210917 369

863780141 -622210892 266
907677565 -622210936 22

259979758
170020887
257375725
978856287
*/