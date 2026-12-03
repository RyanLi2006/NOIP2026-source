#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

const ll INF=1ll<<60ll;

void work() // nq 暴力
{
    int n,q;
    cin>>n>>q;
    vector<ll> a(n+2);
    vector<ll> x(n+2);
    vector<ll> sumA(n+2);
//    vector<ll> sumX(n+2);
    for(int i=1;i<=n;i++)
        cin>>a[i];
    for(int i=1;i<=n;i++)
        cin>>x[i];

    a[0]=sumA[0]=INF,a[n+1]=INF;
    x[0], x[n+1]=INF;

    for(int i=1;i<=n+1;i++)
        sumA[i]=sumA[i-1]+a[i];

    while(q--)
    {
        ll y,b,r;
        cin>>b>>y>>r;
        int L,R;
        L=upper_bound(x.begin(),x.end(),y)-x.begin()-1;
        R=L+1;
//        cout<<endl<<y<<" "<<L<<"==="<<R<<endl;
        ll T=0;
        bool updated=1;
        while(r>0&&updated)
        {
            updated=0;
            while(R<=n+1)
            {
                r-=x[R]-y;
                if(r<0) break;
                if(a[R]<=b)
                {
                    b+=a[R];
                    y=x[R];
                    ++R;
                    updated=1;
                }else
                {
                    y=x[R];
                    break;
                }
            }
            while(0<=L)
            {
                r-=y-x[L];
                if(r<0) break;
                if(a[L]<=b)
                {
                    b+=a[L];
                    y=x[L];
                    --L;
                    updated=1;
                }else
                {
                    y=x[L];
                    break;
                }
            }
            if(!updated) break;
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}

/*
·规定L为将要到达的左端点，R为将要到达的右端点。
*/

int main()
{
    ios_base::sync_with_stdio(0);cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
        work();
    return 0;
}
