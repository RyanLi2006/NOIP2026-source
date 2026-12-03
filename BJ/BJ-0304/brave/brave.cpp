#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll a[500100];
ll x[500100];
bool vis[500100];
ll b,y,r;
int n,q;
bool left(int lm)
{
    while(b >= a[lm])
    {
        if(r-y+x[lm]<0) return true;
        if(lm<0) return true;
        if(vis[lm])
        {
            lm--;
            continue;
        }
        b+=a[lm];
        vis[lm]=true;
        r-=x[lm]-y;
        y=x[lm];
        lm--;
    }
    return false;
}
bool right(int rm)
{
    while(b >= a[rm])
    {
        if(r-x[rm]+y<0) return true;
        if(rm > n-1) return true;
        if(vis[rm])
        {
            rm++;
            continue;
        }
        b+=a[rm];

        vis[rm]=true;
        r-=x[rm]-y;
        y=x[rm];
        rm++;
    }

    return false;
}
ll findlr(ll t,ll la,ll ra)
{

    ll mid=(la+ra)/2;
    //cout << la<<" "<<ra<<" "<<t <<" "<<mid << endl;
    if(t < x[mid])
    {
        if(mid==la) return mid;
        else return findlr(t,la,mid);
    }
    else
    {
        if(mid+1==ra) return mid;
        else return findlr(t,mid+1,ra);
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> q;
        for(int i=0 ; i<n ; i++) cin >> a[i];
        for(int i=0 ; i<n ; i++) cin >> x[i];
        while(q--)
        {
            for(int i=0 ; i<n ; i++)vis[i]= false;
            int lm,rm;
            cin >> b >> y >> r;
            if(y > x[n-1])
            {
                cout <<b << " ";
                continue;
            }
            else if(y < x[0])
            {
                if(a[0] > b)
                {
                    cout << b <<" ";
                    continue;
                }
                lm=0;
                rm=0;
            }
            else
            {
                ll cp = findlr(y,0,n-1);
                if(x[cp] > y)
                {
                    lm=cp-1;
                    rm=cp;
                }
                else
                {
                    lm=cp;
                    rm=cp+1;
                }
            }
            if(b<a[rm]&&b<a[lm])
            {
                cout << b << " ";
                continue;
            }
            while(1)
            {
                if(right(rm)) break;
                if(left(lm)) break;
            }
            cout << b <<" ";
        }
        cout << endl;
    }

    return 0;
}
