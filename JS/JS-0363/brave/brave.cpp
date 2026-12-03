#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int n,q;
int a[500010];
int x[500010];
int qzh[500010];
int cz[500010];
int st[500010][20];
int lg[500010];
int ABS(int x)
{
    if(x<0) return -x;
    else return x;
}
namespace sub1012
{
    int qr(int l,int r)
    {
        int lenth = lg[r-l+1];
        return max(st[l][lenth],st[r-(1<<lenth)+1][lenth]);
    }
    void solve()
    {
        while(t--)
        {
            cin >> n >> q;
            for(int i=1;i<=n;i++)
            {
                cin >> a[i];
            }
            for(int i=1;i<=n;i++)
            {
                qzh[i] = qzh[i-1]+a[i];
            }  
            for(int i=1;i<=n;i++)
            {
                cin >> x[i];
            }
            for(int i=1;i<=n;i++)
            { 
                st[i][0] = a[i];
            }
            for(int i=2;i<=n;i++) lg[i] = lg[i/2]+1;
            for(int j=1;j<=19;j++)
            {
                for(int i=1;i+(1<<j)-1<=n;i++)
                {
                    st[i][j] = max(st[i][j-1],st[i+(1<<j-1)][j-1]);
                }
            } 
            for(int i=1;i<=q;i++)
            {
                int b,y,r;
                cin >> b >> y >> r;
                if(y > x[n]) 
                {
                    cout << b << ' ';
                }
                else
                {
                    int bj[2],mx=1;
                    bj[1] = lower_bound(x+1,x+1+n,y) - x;
                    //if(t+2==100000) cerr << t << ' '<<i << ' '<< bj[1] << endl;
                    bj[0] = bj[1]-1;
                    while(r>=0)
                    {
                        if(b < a[bj[0]] && b < a[bj[1]])
                        {
                            break;
                        }
                        if(r>=ABS(x[bj[mx]]-y))
                        {
                            r-=ABS(x[bj[mx]]-y);
                            y = x[bj[mx]];
                            if((mx==1&&b>=qr(bj[1],n)))
                            {
                                int lf = bj[1],rg = n;
                                while(lf < rg)
                                {
                                    int mid = (lf+rg+1) >>1;
                                    if( r >= x[mid] - y)
                                    {
                                        lf = mid;
                                    }
                                    else rg = mid-1;
                                }
                                b+= qzh[lf]-qzh[bj[mx]-1];
                                break;
                            }
                            else if((mx==0&&b>=qr(1,bj[0])))
                            {
                                int lf = 1,rg = bj[0];
                                while(lf < rg)
                                {
                                    int mid = (lf+rg) >>1;
                                    if( r >= y-x[mid])
                                    {
                                        rg = mid;
                                    }
                                    else lf = mid+1;
                                }
                                b+= qzh[bj[mx]];
                                break;
                            }
                            if(b >= a[bj[mx]])
                            {
                                b+=a[bj[mx]];
                                if(mx==1) bj[mx]++;
                                else bj[mx]--;
                                if(bj[mx]<=0||bj[mx]>=n+1) break;
                            }
                            else
                            {
                                mx = 1-mx;
                            }
                        }
                        else
                        {
                            break;
                        }
                    }
                    cout << b << ' ';
                }
            }
            cout << endl;
        }
        return;
    }
}
namespace sub1517
{
    void solve()
    {
        while(t--)
        {
            cin >> n >> q;
            for(int i=1;i<=n;i++)
            {
                cin >> a[i];
            }
            for(int i=1;i<=n;i++)
            {
                cin >>x[i];
            }
            for(int i=1;i<=n;i++)
            {
                qzh[i] = qzh[i-1]+a[i];
            }  
            for(int i=1;i<=n;i++)
            {
                cz[i] = a[i] - qzh[i-1];
            }
            for(int i=2;i<=n;i++)
            {
                cz[i] = max(cz[i-1],cz[i]);
            }
            for(int i=1;i<=q;i++)
            {   
                int b,y,r;
                cin >> b >> y >> r;
                int lf = 1,rg = n;
                while(lf < rg)
                {
                    int mid = (lf+rg+1) >> 1;
                    if( b>=cz[mid] && x[mid]-y<=r) lf = mid;
                    else rg = mid-1;
                }
                //if(i==1) cerr << lf << endl;
                if(b>=cz[lf] && x[lf]-y<=r)
                {
                    b += qzh[lf];
                }
                cout << b << ' ';
            }
            cout << endl;
        }
        return;
    }
}
namespace sub19
{
    void solve()
    {
        while(t--)
        {
            cin >> n >> q;
            for(int i=1;i<=n;i++)
            {
                cin >> a[i];
            }
            for(int i=1;i<=n;i++)
            {
                cin >> x[i];
            }
            for(int i=1;i<=q;i++)
            {
                int b,y,r;
                cin >> b >> y >> r;
                if(y > x[n]) 
                {
                    cout << b << ' ';
                }
                else
                {
                    int bj[2],mx=1;
                    bj[1] = lower_bound(x+1,x+1+n,y) - x;
                    //if(t+2==100000) cerr << t << ' '<<i << ' '<< bj[1] << endl;
                    bj[0] = bj[1]-1;
                    while(r>=0)
                    {
                        if(b < a[bj[0]] && b < a[bj[1]])
                        {
                            break;
                        }
                        if(r>=ABS(x[bj[mx]]-y))
                        {
                            r-=ABS(x[bj[mx]]-y);
                            y = x[bj[mx]];
                            if(b >= a[bj[mx]])
                            {
                                b+=a[bj[mx]];
                                if(mx==1) bj[mx]++;
                                else bj[mx]--;
                                if(bj[mx]<=0||bj[mx]>=n+1) break;
                            }
                            else
                            {
                                mx = 1-mx;
                            }
                        }
                        else
                        {
                            break;
                        }
                    }
                    cout << b << ' ';
                }
            }
            cout << endl;
        }
        return;
    }
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    if(c<=9)
    {
        sub19::solve();    
    }
    else if(c>=15&&c<=17)
    {
        sub1517::solve();
    }   
    else if(c>=10&&c<=12)
    {
        sub1012::solve();
    }
    else
    {
        sub19::solve();
    }
    return 0;
}