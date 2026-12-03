#include <bits/stdc++.h>;
using namespace std;
struct node
{
    int y;
    int x;
}x[50005];
bool cmp(node a,node b)
{
    if(a.y<=b.y)
        return true;
    else
        return false;
}
signed main()
{
    ios::sync_with_stdio(false);

    freopen("brave1.in","r",stdin);
    freopen("brave.out","w",stdout);
    int op;op++;
    long long c,t,q,v,n,a[50005];
    cin>>c>>t;
    while(t --){
  cin>>n>>q;
  long long ollk=1e9;
  long long qwer=0;
for(int i=1;i<=n;i++)
{
    cin>>a[i];

}


for(int i=1;i<=n;i++)

{cin>>x[i].y;

x[i].x=i;

}

long long b,y,p,flag;
for(int i=1;i<=q;i++)
{

    flag=1;
    int oiu=0;
    cin>>b>>y>>p;

long long z=y;
p--;
    int yo=0;
sort(x+1,x+n+1,cmp);
for(int i=1;i<=n;i++)
    if(y<=x[n].y)
{
    yo=i;
}
else
    break;
while(p--)
{
    z=z+flag;
    if((z<x[1].y&&flag==-1)||(z>x[n].y&&flag==1))
    {
        oiu=1;
        break;
    }
    else if(z==x[yo].y)
    {
        if(b>=a[x[yo].x])
            b+=yo,yo+=flag;
        else
        {

            flag=-flag;
            yo+=flag;
            z+=flag*2;
        }
    }
}

if(oiu==1)
cout<<b<<' ';
else if(z==x[yo].y)
    {
        if(b>a[x[yo].x])
            cout<<b+yo<<' ';
        else
        {
            cout<<b<<' ';
        }
    }
    else
    cout<<b<<' ';

}
cout<<endl;




}
    return 0;
}
