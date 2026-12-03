#include <iostream>
#include <vector>
#include <cstring>
#include <cmath>
using namespace std;
int c,t;
int n,q;
int const N=1e5+5;
int a[N];
int x[N];
struct node
{
    int va,pos,id;
};
node mas[N];
bool ex[N];
bool outca(long long pos,long long val,int face,int fp)
{
    if(face==1&&pos>mas[n].pos)return true;
    else if(face==-1&&pos<mas[1].pos)return true;
    else
    {
        if(mas[fp-1].va>val&&mas[fp+1].va>val)return true;
    }
    return false;
}
long long go_(long long np,long long nv,long long ti)
{
    int face=1;
    long long va=nv;
    long long fp=0;
    long long tim=0;
    if(np>mas[n].pos)
    {
        return va;
    }
    if(np<mas[1].pos)fp=1;
    else
    {
        for(int i=2;i<=n;i++)
        {
            if(np>mas[i-1].pos&&np<mas[i].pos)
            {
                fp=i;
            }
        }
    }

    tim=mas[fp].pos-np;
    np=mas[fp].pos;
    while(tim<=ti)
    {
        if(mas[fp].va<=va)
        {
            va+=mas[fp].va;
            ex[fp]=1;
        }
        else face=-face;
        int nextid=fp;
        if(face==1)
        {
            while(ex[++nextid]==1);
        }
        else
        {
            while(ex[--nextid]==1);
        }
        fp=nextid;
        tim+=abs(mas[fp].pos-np);
        np=mas[nextid].pos;
       // cout<<tim<<endl;
       if(outca(np,va,face,fp))break;
    }
    return va;
}
void solve()
{
    memset(ex,0,sizeof ex);
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
        mas[i]={a[i],x[i],i};
    }
    for(int i=1;i<=q;i++)
    {
        long long xa,v,r;
        cin>>v>>xa>>r;
        cout<<go_(xa,v,r)<<" ";
    }
    cout<<endl;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
