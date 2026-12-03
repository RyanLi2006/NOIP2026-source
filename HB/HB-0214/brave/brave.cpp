#include <bits/stdc++.h>
using namespace std;
#define int long long
int q,r,b,y,n,t;
bool pos=true;
int a[500005],x[500005];
bool beated[500005];
int findy(int y,int n)
{
    int MIN=1,MAX=n;
    while(MIN<=MAX)
    {
        int mid=(MIN+MAX)>>1;
        if(x[mid]<y&&x[mid+1]>y) return mid;
        else if(x[mid+1]<y) MIN=mid+1;
        else if(x[mid]>y) MAX=mid-1;
    }
    return (MAX+MIN)>>1;
}
signed main(){
    freopen("brave3.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int tmp;
    cin>>tmp>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        for(int i=1;i<=q;i++)
        {
            cin>>b>>y>>r;
            if(y>=x[n]) 
            {
                cout<<b<<" ";
                continue;
            }
            int locat=findy(y,n);
            for(int i=0;i<=n;i++) beated[i]=false;
            if(r<x[locat+1]-y) 
            {
                cout<<b<<' ';
                continue;
            }
            else
            {
                r-=x[++locat]-y;
                if(b>=a[locat])
                {
                    //cout<<"WON MONSTER "<<x[locat]<<endl;
                    b+=a[locat];
                    beated[locat]=true;
                }
                else pos=!pos;
            }
            if(r==0) cout<<b<<' ';
            while(r>0)
            {   
                if(beated[locat]&&b<a[locat-1]&&b<a[locat+1])
                {
                    cout<<b<<' ';
                    break;
                }
                if(pos==1)
                {
                    if((!beated[locat]&&b<a[locat+1])||(locat==n&&beated[n])||r<x[locat+1]-x[locat])
                    {
                        cout<<b<<' ';
                        break;
                    }
                    else
                    {
                        r-=x[locat+1]-x[locat++];
                        if(beated[locat]==false)
                        {
                            if(b>=a[locat])
                            {
                                b+=a[locat];
                                beated[locat]=true;
                                //cout<<"WON MONSTER "<<x[locat]<<endl;
                            }
                            else if(b<a[locat]) pos=!pos;
                        }
                    }
                }
                else if(pos==0)
                {
                    if((!beated[locat]&&b<a[locat-1])||(locat==1&&beated[1])||r<x[locat]-x[locat-1])
                    {
                        cout<<b<<' ';
                        break;
                    }
                    else
                    {
                        r-=x[locat]-x[--locat];
                        if(beated[locat]==false)
                        {
                            if(b>=a[locat])
                            {
                                //cout<<"WON MONSTER "<<x[locat]<<endl;
                                b+=a[locat];
                                beated[locat]=true;
                            }
                            else if(b<a[locat]) pos=!pos;
                        }
                    }
                }
            }
            if(r==0) cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0; 
}