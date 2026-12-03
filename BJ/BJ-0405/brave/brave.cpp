#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define endl '\n'
using namespace std;
const int N = 5e5+5;
map <pair<int,pair<int,int> >,int> mp;
pair<int,int> a[N]; // fi -> place  se -> dmg
int pre[N],len[N];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,t; cin>>c>>t;
    while(t--)
    {
        mp.clear();
        int n,q; cin>>n>>q;
        for(int i = 1;i<=n;i++) cin>>a[i].se;
        for(int i = 1;i<=n;i++) cin>>a[i].fi;
        pre[0] = len[0] = 0;
        for(int i = 1;i<=n;i++) pre[i] = pre[i-1]+a[i].se;
        for(int i = 1;i<=n;i++) len[i] = a[i].fi;
        while(q--)
        {
            int pw,cord,t; cin>>pw>>cord>>t;
            int face = 1, pos = -1;
            int l = 1,r = n;
            while(l<=r)
            {
                int mid = (l+r)/2;
                if(a[mid].fi>=cord)
                {
                    pos = mid;
                    r = mid-1;
                }
                else l = mid+1;
            }
            if(pos == -1)
            {
                cout<<pw<<' ';
                continue;
            }
            t -= a[pos].fi - cord;
            if(t < 0)
            {
                cout<<pw<<' ';
                continue;
            }
            int lmax = -1,rmax = -1;
            while(1)
            {
                if(mp[{pos,{t,pw}}] >= 2)
                {
                    cout<<pw<<' ';
                    break;
                }
                else if(mp.size() <= 1e5) mp[{pos,{t,pw}}] ++;
                if(face == 1)
                {

                    if(pw >= a[pos].se)
                    {
                        pw+=a[pos].se,rmax = pos;
                        if(pos == n)
                        {
                            cout<<pw<<' ';
                            break;
                        }
                        int dlen = len[pos+1]-len[pos];
                        if(t >= dlen) pos = pos+1,t -= dlen;
                        else
                        {
                            cout<<pw<<' ';
                            break;
                        }
                    }
                    else
                    {
                        face = -1;
                        if(lmax != -1)
                        {
                            int dlen = len[pos]-len[lmax];
                            if(t >= dlen) pos = lmax;
                            else
                            {
                                cout<<pw<<' ';
                                break;
                            }
                        }
                        else
                        {
                            lmax = pos-1;
                            if(pos-1 == 0)
                            {
                                cout<<pw<<' ';
                                break;
                            }
                            int dlen = len[pos]-len[pos-1];
                            if(t >= dlen) pos = pos-1;
                            else
                            {
                                cout<<pw<<' ';
                                break;
                            }
                        }
                    }
                }
                else
                {
                    if(pw >= a[pos].se)
                    {
                        pw+=a[pos].se,lmax = pos;
                        if(pos == 1)
                        {
                            cout<<pw<<' ';
                            break;
                        }
                        int dlen = len[pos]-len[pos-1];
                        if(t >= dlen) pos = pos-1,t -= dlen;
                        else
                        {
                            cout<<pw<<' ';
                            break;
                        }
                    }
                    else
                    {
                        face = 1;
                        if(rmax != -1)
                        {
                            int dlen = len[rmax]-len[pos];
                            if(t >= dlen) pos = rmax;
                            else
                            {
                                cout<<pw<<' ';
                                break;
                            }
                        }
                        else
                        {
                            rmax = pos+1;
                            if(pos+1 == n+1)
                            {
                                cout<<pw<<' ';
                                break;
                            }
                            int dlen = len[pos+1]-len[pos];
                            if(t >= dlen) pos = pos+1;
                            else
                            {
                                cout<<pw<<' ';
                                break;
                            }
                        }
                    }
                }
            }
        }
        cout<<endl;
    }
    return 0;
}
