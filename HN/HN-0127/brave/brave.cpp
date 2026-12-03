#include<bits/stdc++.h>
#define int long long
const int N=5e5+10;
using namespace std;
int n,q;
int a[N],x[N];
int b[N],y[N],r[N];
int lst_min(int v,int l,int r)
{
    int mid,ans=l;
    while(l<=r) {
        mid=l+(r-l)/2;
        if(v>=x[mid])  {
            ans=mid;
            l=mid+1;
        }
        else    {
            r=mid-1;
        }
    }
    return ans;
}
int nxt_max(int v,int l,int r)
{
    int mid,ans=r;
    while(l<=r) {
        mid=l+(r-l)/2;
        if(v<=x[mid])   {
            ans=mid;
            r=mid-1;
        }
        else    {
            l=mid+1;
        }
    }
    return ans;
}
// void svc(int pl,int res,int v)
// {
//     int nxt=1;
//     while(res>0&&nxt<=n)  {
//         res-=x[nxt]-pl;
//         if(res<0)   break;
//         if(v>a[nxt])    {
//             v+=a[nxt];
//             pl=nxt++;
//         }
//         else    {
//             break;
//         }
//     }
//     cout<<v<<' ';
// }

void solve()
{
    // memset(a,0,sizeof(a));
    // memset(x,0,sizeof(x));
    //O(Qnlogn)
    cin>>n>>q;
    for(int i=1;i<=n;i++)   {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++)   {
        cin>>x[i];
    }
    for(int i=1;i<=q;i++)   {
        cin>>b[i]>>y[i]>>r[i];
    }
    for(int i=1;i<=q;i++)   {
        int energy=b[i];
        int res=r[i];
        int pl=y[i];
        // if(pl<x[1]) {
        //     svc(pl,res,energy);
        //     continue;
        // }
        int l=lst_min(pl,1,n);
        int r=nxt_max(pl,1,n);
        int dir=1;
        while(res>0)    {
            if(dir==1)  {
                res-=x[r]-pl;
                pl=x[r];
                if(res<0)   break;
                if(energy>=a[r])   {
                    energy+=a[r];r++;
                    if(r>n) break;
                }
                else    {
                    dir=-1;
                }
            }
            else    {
                res-=pl-x[l];
                pl=x[l];
                if(res<0)   break;
                if(energy>=a[l])   {
                    energy+=a[l];l--;
                    if(l<1) break;
                }
                else    {
                    dir=1;
                }
            }
            if(energy<a[l]&&energy<a[r])    break;
        }
        cout<<energy<<' ';
    }
    cout<<'\n';
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--)  {
        solve();
    }
    return 0;
}