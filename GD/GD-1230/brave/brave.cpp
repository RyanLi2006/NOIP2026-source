#include <bits/stdc++.h>
#define int long long
#define loop(a,b) for (int a = 1 ; a <= b ; ++a)
#define lop(a,b,c) for(int a = b ; a <= c ; ++a)
using namespace std;
int a[500005],pos[500005],b[500005],b2[500005];
int n,q;
void solve()
{
    while (q--)
    {
        int y,x,tim,t=0,l=0,r=1,fx=1;
        cin >> y >> x >> tim;
        r=lower_bound(pos+1,pos+n+1,x)-pos;
        l=r-1;
        while (t<=tim&&(y>=a[l]||y>=a[r]))
        {
            if (fx==1)
            {
                if (r==n+1) break;
                if (t+pos[r]-x>tim) break;
                t+=pos[r]-x;
                x=pos[r];
                if (a[r]>y) {fx=0; continue;}
                y+=a[r++];
            } else {
                if (l==0) break;
                if (t+x-pos[l]>tim) break;
                t+=x-pos[l];
                x=pos[l];
                if (a[l]>y) {fx=1; continue;}
                y+=a[l--];
            }
            
        }
        cout << y << " \n"[!q];
    }
}
void solve2()
{
    loop(i,n) b[i]=a[i]+b[i-1];
    while (q--)
    {
        int y,x,tim,t=0,l=0,r=1,fx=1;
        cin >> y >> x >> tim;
        r=lower_bound(pos+1,pos+n+1,x)-pos;
        l=r-1;
        while (t<=tim&&(y>=a[l]||y>=a[r]))
        {
            if (fx==1)
            {
                if (r==n+1) break;
                if (t+pos[r]-x>tim) break;
                if (y>=30)
                {
                    int tmp=upper_bound(pos+1,pos+n+1,x+tim-t)-pos-1;
                    y+=b[tmp]-b[r-1];
                    break;
                }
                t+=pos[r]-x;
                x=pos[r];
                if (a[r]>y) {fx=0; continue;}
                y+=a[r++];
            } else {
                if (l==0) break;
                if (t+x-pos[l]>tim) break;
                if (y>=30)
                {
                    int tmp=lower_bound(pos+1,pos+n+1,x-tim+t)-pos;
                    y+=b[l]-b[tmp-1];
                    break;
                }
                t+=x-pos[l];
                x=pos[l];
                if (a[l]>y) {fx=1; continue;}
                y+=a[l--];
            }
            
        }
        cout << y << " \n"[!q];
    }
}
void solve3()
{
    int sum=0;
    loop(i,n)
    {
        if (sum<a[i])
        {
            b[i]=a[i]-sum;
            sum+=a[i]+b[i];
        }else sum+=a[i];
        b[i]+=b[i-1];
        b2[i]=a[i]+b2[i-1];
    }
    while (q--)
    {
        int x,y,z;
        cin >> y >> x >> z;
        int t=min(upper_bound(pos+1,pos+n+1,z)-pos-1,upper_bound(b+1,b+n+1,y)-b-1);
        cout << b2[t]+y << " \n"[!q]; 
    }
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin.tie(0)->sync_with_stdio(false);
    int id,T;
    cin >> id >> T;
    while (T--)
    {
        cin >> n >> q;
        loop(i,n) cin >> a[i]; a[0]=1e18; a[n+1]=1e18;
        loop(i,n) cin >> pos[i];
        if (id>=10&&id<=12) solve2();
        else if (id>=15&&id<=17) solve3();
        else solve();
    }
    return 0;
}
/*
15 1
7 3
5 10 5 30 70 10 150
253540 70 140 150
0 1 2 3 4 5 6
5 -1 1000000
10 -1 1000000
20 -1 1000000

*/