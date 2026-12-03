#include <bits/stdc++.h>
using namespace std;

const long long NN = 5e5+505;
long long c,t;
long long n,q;
struct Monst
{
    long long ark, x;
};
long long diz[1005]{}, sumr[1005]{};
Monst z[NN];
long long u,v,nt,nyr=0;
long long b,y,r;

long long velo(long long l,long long tr, long long vel)
{
    if(tr-l<=1)
        return tr;
    
    long long lsmid=(l+tr)/2;
    // cout << l<<" "<<tr<<" "<<lsmid<<" "<<z[lsmid].x<<endl;
    if(z[lsmid].x < vel)
        return velo(lsmid,tr,vel);
    else
        return velo(l,lsmid,vel);
}

int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cin>>c>>t;
    while (t--)
    {
        cin>>n>>q;
        long long e=0;
        for (long long i = 0; i < n; i++)
        {
            if((i!=0)&&(i%500==0))
                e++;
            cin>>z[i].ark;
            if(z[i].ark>diz[e])
                diz[e]=z[i].ark;
            sumr[e]+=z[i].ark;
        }
        for (long long i = 0; i < n; i++)
            cin>>z[i].x;
        z[(n/500)*500+500].x=z[n-1].x;
        while (q--)
        {
            cin>>b>>y>>r;
            nt=0;
            if(y<z[0].x) nyr=y, y=0,u=-1,v=0;
            else if(y>z[n-1].x)
            {
                cout << b << " ";
                continue;
            }
            else
                nyr=y, y=velo(0,n-1,y), u=y-1,v=y;

            // cout <<y<<" "<<q<<" "<<u<<" "<<v<<endl;

            bool oee=1;
            while (nt<=r)
            {
                if(z[u].ark>b && z[v].ark>b)
                    break;
                if(oee)
                {
                    if(v>=n)
                        break;
                    if(v==n-1 && r-nt>z[v].x-nyr)
                    {
                        if(z[n-1].ark<=b)
                        {
                            b+=z[v].ark;
                            break;
                        }
                        else
                            oee=0, nt+=(z[v].x-nyr)+(z[v].x-z[u].x), nyr=z[u].x;
                    }
                    else if(v%500==0 && b>=diz[v/500] && r-nt>=z[v+500].x-nyr && n-v>=500)
                        b+=sumr[v/500], v+=500, nt+=z[v].x-nyr, nyr=z[v].x;
                    else
                    {
                        if(r-nt<z[v].x-nyr)
                            break;
                        if(b>=z[v].ark)
                            b+=z[v].ark, v+=1, nt+=z[v].x-nyr, nyr=z[v].x;
                        else
                            oee=0, nt+=(z[v].x-nyr)+(z[v].x-z[u].x), nyr=z[u].x;
                    }
                    if(v>=n)
                        break;
                }
                else
                {
                    if(u<0)
                        break;
                    if(u==0)
                    {
                        if(b>=z[u].ark)
                        {
                            b+=z[u].ark;
                            break;
                        }
                        else
                            oee=1, nt+=(z[u].x-nyr)+(z[v].x-z[u].x), nyr=z[v].x;
                    }
                    else if(u%500==0 && u>=500 && b>=diz[u/500] && r-nt>=nyr-z[u-500].x)
                        b+=sumr[u/500], u-=500, nt+=nyr-z[u].x, nyr=z[u].x;
                    else
                    {
                        if(r-nt<nyr-z[u].x)
                            break;
                        if(b>=z[u].ark&&r-nt>=nyr-z[u].x)
                            b+=z[u].ark, u-=1, nt+=nyr-z[u].x, nyr=z[u].x;
                        else
                            oee=1, nt+=(z[u].x-nyr)+(z[v].x-z[u].x), nyr=z[v].x;
                    }
                    if(u<0)
                        break;
                }
            }
            cout << b <<" ";
        }
        cout << endl;
    }

    return 0;
}