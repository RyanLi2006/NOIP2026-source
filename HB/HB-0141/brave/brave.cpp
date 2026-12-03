#include<fstream>
#include<iostream>
using namespace std;
#define int long long
const int N=5e5+2,M=1e9+3,m=-M;
int c,T,n,q,a[N],x[N];
signed main()
{
    ifstream fin("brave.in");
    ofstream fout("brave.out");
    int i,j,b,y,t,l,r,mid,rmax,lmax,jll,jlr;
    fin>>c>>T;
    while(T--)
    {
        fin>>n>>q;
        /*fill(a,a+n+1,0);
        fill(x,x+n+1,0);*/
        for(i=1;i<=n;i++)
            fin>>a[i];
        for(i=1;i<=n;i++)
            fin>>x[i];
        x[0]=m,x[n+1]=M,a[0]=a[n+1]=0;
        while(q--)
        {
            fin>>b>>y>>t;
            if(y>x[n])
            {
                fout<<b<<' ';
                continue;
            }
            l=1,r=n;
            while(l<r)
            {
                mid=(l+r)>>1;
                if(x[mid]<y)
                    l=mid+1;
                else
                    r=mid;
            }
            lmax=l-1,rmax=l,j=y;

            //cout<<y<<' '<<rmax<<'\n';

            bool flag=1;
            while(t>0)
            {
                //cout<<"F1\n";
                jlr=rmax;
                for(i=rmax;i<=n;i++)
                {
                    t-=x[i]-j;
                    j=x[i];
                    if(t<0)
                        break;
                    if(a[i]>b)
                        break;
                    b+=a[i];
                    if(i>=n)
                        flag=0;
                    //cout<<"!!!\n";
                }
                rmax=i;

                //cout<<rmax<<' '<<flag<<' '<<jlr<<' ';

                if(!flag)
                    break;
                jll=lmax;
                for(i=lmax;i>0;i--)
                {
                    t-=j-x[i];
                    j=x[i];
                    if(t<0)
                        break;
                    if(a[i]>b)
                        break;
                    b+=a[i];
                    if(i<=1)
                        flag=0;
                    //cout<<"???\n";
                }
                lmax=i;

                //cout<<lmax<<' '<<flag<<' '<<jll<<' '<<t<<' ';

                if(!flag)
                    break;
                //cout<<"F2\n";
                //cout<<lmax<<' '<<jll<<' '<<jlr<<' '<<rmax<<' ';
                if((jll==lmax)&&(jlr==rmax));
                    break;
                //cout<<"F2\n";
            }
            fout<<b<<' ';
        }
        fout<<'\n';
    }
}
