#include <bits/stdc++.h>
using namespace std;

#define int long long
const int N = 5e5+5;
int data_point_type,T,n,a[N],pos[N],T_2,suma[N];

int find_ntr(int the_val,int p)
{
    int l = p-1,r = n+1;
    while(l+1 < r)
    {
        int mid = (l+r)/2;
        if(suma[mid]-suma[p-1] <= the_val) l = mid;
        else r = mid;
    }
    return l;
}

int find_ntl(int the_val,int p)
{
    int l = 0,r = p+1;
    while(l+1 < r)
    {
        int mid = (l+r)/2;
        if(suma[p]-suma[mid-1] <= the_val) r = mid;
        else l = mid;
    }
    return r;
}

int find_ntr_pos(int the_pos,int the_tim,int p)
{
    int l = p-1,r = n+1;
    while(l+1 < r)
    {
        int mid = (l+r)/2;
        if(pos[mid]-the_pos <= the_tim) l = mid;
        else r = mid;
    }
    return l;
}

int find_ntl_pos(int the_pos,int the_tim,int p)
{
    int l = 0,r = p+1;
    while(l+1 < r)
    {
        int mid = (l+r)/2;
        if(the_pos-pos[mid-1] <= the_tim) r = mid;
        else l = mid;
    }
    return r;
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> data_point_type >> T;
    if(data_point_type <= 9)
    {
        for(int pid = 1;pid <= T;pid++)
        {
            cin >> n >> T_2;
            for(int i = 1;i <= n;i++) cin >> a[i];
            for(int i = 1;i <= n;i++) cin >> pos[i];
            for(int i = 1;i <= n;i++) suma[i] = suma[i-1]+a[i];
            pos[0] = -1e18;
            pos[n+1] = 1e18;
            while(T_2--)
            {
                int stv,stx,tim_val,pl,pr,face = 1;
                cin >> stv >> stx >> tim_val;
                pr = lower_bound(pos+1,pos+n+1,stx)-pos;
                pl = pr-1;
                int cnt = 0;
                while(tim_val && cnt < 3)
                {
                    if(face)
                    {
                        if(pos[pr]-stx > tim_val) break;
                        if(a[pr] <= stv)
                        {
                            cnt = 0;
                            int ntpr = pr;
                            tim_val -= pos[ntpr]-stx;
                            stx = pos[ntpr];
                            stv += suma[ntpr]-suma[pr-1];
                            pr = ntpr+1;
                        }else
                        {
                            tim_val -= pos[pr]-stx;
                            stx = pos[pr];
                            face = 0;
                            cnt++;
                        }
                    }else
                    {
                        if(stx-pos[pl] > tim_val) break;
                        if(a[pl] <= stv)
                        {
                            cnt = 0;
                            int ntpl = pl;
                            tim_val -= stx-pos[ntpl];
                            stx = pos[ntpl];
                            stv += suma[pl]-suma[ntpl-1];
                            pl = ntpl-1;
                        }else
                        {
                            tim_val -= stx-pos[pl];
                            stx = pos[pl];
                            face = 1;
                            cnt++;
                        }
                    }
                }
                cout << stv;
                if(T_2) cout << ' ';
            }
            cout << '\n';
        }
        return 0;
    }
    for(int pid = 1;pid <= T;pid++)
    {
        cin >> n >> T_2;
        for(int i = 1;i <= n;i++) cin >> a[i];
        for(int i = 1;i <= n;i++) cin >> pos[i];
        for(int i = 1;i <= n;i++) suma[i] = suma[i-1]+a[i];
        pos[0] = -1e18;
        pos[n+1] = 1e18;
        while(T_2--)
        {
            int stv,stx,tim_val,pl,pr,face = 1;
            cin >> stv >> stx >> tim_val;
            pr = lower_bound(pos+1,pos+n+1,stx)-pos;
            pl = pr-1;
            int cnt = 0;
            while(tim_val && cnt < 3)
            {
                if(face)
                {
                    if(pos[pr]-stx > tim_val) break;
                    if(a[pr] <= stv)
                    {
                        cnt = 0;
                        int ntpr = find_ntr(stv,pr);
                        if(pos[ntpr]-stx > tim_val) ntpr = min(ntpr,find_ntr_pos(stx,tim_val,pr));
                        tim_val -= pos[ntpr]-stx;
                        stx = pos[ntpr];
                        stv += suma[ntpr]-suma[pr-1];
                        pr = ntpr+1;
                    }else
                    {
                        tim_val -= pos[pr]-stx;
                        stx = pos[pr];
                        face = 0;
                        cnt++;
                    }
                }else
                {
                    if(stx-pos[pl] > tim_val) break;
                    if(a[pl] <= stv)
                    {
                        cnt = 0;
                        int ntpl = find_ntl(stv,pl);
                        if(stx-pos[ntpl] > tim_val) ntpl = max(ntpl,find_ntl_pos(stx,tim_val,pl));
                        tim_val -= stx-pos[ntpl];
                        stx = pos[ntpl];
                        stv += suma[pl]-suma[ntpl-1];
                        pl = ntpl-1;
                    }else
                    {
                        tim_val -= stx-pos[pl];
                        stx = pos[pl];
                        face = 1;
                        cnt++;
                    }
                }
            }
            cout << stv;
            if(T_2) cout << ' ';
        }
        cout << '\n';
    }
    return 0;
}
