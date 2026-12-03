#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
using namespace std;
const int N = 5e5+5;
pair<int,int> a[N]; // fi -> place  se -> dmg
int pre[N],len[N];
signed main()
{
    freopen("brave2.in","r",stdin);
    //freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,t; cin>>c>>t;
    while(t--)
    {
        int n,q; cin>>n>>q;
        for(int i = 1;i<=n;i++) cin>>a[i].se;
        for(int i = 1;i<=n;i++) cin>>a[i].fi;
        pre[0] = len[0] = 0;
        for(int i = 1;i<=n;i++) pre[i] = pre[i-1]+a[i].se;
        for(int i = 1;i<=n;i++) len[i] = a[i].fi;
        while(q--)
        {
            int pw,cord,t; cin>>pw>>cord>>t;
            int face = 1;
            int st = -1;
            int l = 1,r = n;
            while(l<=r)
            {
                int mid = (l+r)/2;
                if(a[mid].fi>=cord)
                {
                    st = mid;
                    r = mid-1;
                }
                else l = mid+1;
            }
            if(st == -1)
            {
                cout<<pw<<' ';
                continue;
            }
            t -= a[st].fi - cord;
            // now *t*-> time *st*->starting point *pw*->power *face* -> direction
            
            //
            pair<int,int> reach = {1e18,-1e18};
            bool fl = 0;
            while(1)
            {
                if(face == 1)
                {
                    int lpw = st,rpw = n;
                    int anspw = -1;
                    while(lpw<=rpw)
                    {
                        int mid = (lpw+rpw)/2;
                        // gain -> pre[mid-1]-pre[st-1]
                        if(pre[mid-1]-pre[st-1]+pw < a[mid].se)//ok
                        {
                            anspw = mid;
                            rpw = mid-1;
                        }
                        else lpw = mid+1;
                    }
                    int lt = st,rt = n;
                    int anst = -1;
                    while(lt <= rt)
                    {
                        int mid = (lt+rt)/2;
                        if(len[mid] - len[st] <= t)
                        {
                            anst = mid;
                            lt = mid+1;
                        }
                        else rt = mid-1;
                    }
                    if(anst)
                    {
                        cout<<pw+pre[anst]-pre[st-1]<<' ';
                        fl = 1; break;
                    }
                    if(anspw == -1)
                    {
                        cout<<pw + pre[n]-pre[st-1]<<' ';
                        fl = 1; break;
                    }
                    reach = {min(reach.fi,st-1),anspw};
                    t -= len[anspw]-len[st];
                    pw += pre[anspw-1] - pre[st-1];
                    face = -1;
                    //goto pos(reach-1)
                    t -= len[anspw]-len[reach.fi];
                    st = reach.fi;
                    if(t<0 || reach.fi == 0)
                    {
                        cout<<pw<<' ';
                        fl = 0; break;
                    }
                }
                else
                {
                    int lpw = 1,rpw = st;
                    int anspw = -1;
                    while(lpw<=rpw)
                    {
                        int mid = (lpw+rpw)/2;
                        // gain -> pre[mid-1]-pre[st-1]
                        if(pre[st-1]-pre[mid-1]+pw < a[mid].se)
                        {
                            anspw = mid;
                            lpw = mid+1;
                        }
                        else rpw = mid-1;
                    }
                    int lt = st,rt = n;
                    int anst = -1;
                    while(lt <= rt)
                    {
                        int mid = (lt+rt)/2;
                        if(len[st] - len[mid] <= t)
                        {
                            anst = mid;
                            rt = mid-1;
                        }
                        else lt = mid+1;
                    }
                    if(anst)
                    {
                        cout<<pw+pre[st]-pre[anst-1]<<' ';
                        fl = 1; break;
                    }
                    if(anspw == -1)
                    {
                        cout<<pw + pre[st-1]-pre[0]<<' ';
                        fl = 1; break;
                    }
                    reach = {min(reach.fi,anspw),reach.se};
                    t -= len[st]-len[anspw];
                    pw += pre[st] - pre[anspw-1];
                    face = 1;
                    //goto pos(reach-1)
                    t -= len[reach.fi]-len[anspw];
                    st = reach.se;
                    if(t<0 || reach.se == n+1)
                    {
                        cout<<pw<<' ';
                        fl = 0; break;
                    }
                }
            }
            if(fl) continue;
            cout<<pw<<' ';
        }
        cout<<endl;
    }
    return 0;
}
